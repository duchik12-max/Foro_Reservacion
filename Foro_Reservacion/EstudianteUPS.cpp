#include "EstudianteUPS.h"
# include <iostream>
EstudianteUPS::EstudianteUPS() {

    idEstudiante = 0;
    nombre = "";
    email = "";
    telefono = "";
    carrera = "";
    cedula = "";
    foto = "";
    edad = 0;
    ciudad = "";
}
EstudianteUPS::EstudianteUPS(int id, string nombre, string email, string telefono, string carrera, string cedula, string foto, int edad, string ciudad, const vector<Notificacion*>& notificaciones) {
    this->idEstudiante = id;
    this->nombre = nombre;
    this->email = email;
    this->telefono = telefono;
    this->carrera = carrera;
    this->cedula = cedula;
    this->foto = foto;
    this->edad = edad;
    this->ciudad = ciudad;
    this->notificaciones = notificaciones;
}
EstudianteUPS::~EstudianteUPS() {

}
//setter getter
void EstudianteUPS::setIdEstudiante(int idEstudiante) {
	this->idEstudiante = idEstudiante;
}
int EstudianteUPS::getIdEstudiante() {
	return idEstudiante;
}
void EstudianteUPS::setNombre(string nombre) {
	this->nombre = nombre;
}
string EstudianteUPS::getNombre() {
	return nombre;
}
void EstudianteUPS::setEmail(string email) {
	this->email = email;
}
string EstudianteUPS::getEmail() {
	return email;
}
void EstudianteUPS::setTelefono(string telefono) {
	this->telefono = telefono;
}
string EstudianteUPS::getTelefono() {
	return telefono;
}
void EstudianteUPS::setCarrera(string carrera) {
	this->carrera = carrera;
}
string EstudianteUPS::getCarrera() {
	return carrera;
}
void EstudianteUPS::setCedula(string cedula) {
	this->cedula = cedula;
}
string EstudianteUPS::getCedula() {
	return cedula;
}
void EstudianteUPS::setFoto(string foto) {
	this->foto = foto;
}
string EstudianteUPS::getFoto() {
	return foto;
}
void EstudianteUPS::setEdad(int edad) {
	this->edad = edad;
}
int EstudianteUPS::getEdad() {
	return edad;
}
void EstudianteUPS::setCiudad(string ciudad) {
	this->ciudad = ciudad;
}
string EstudianteUPS::getCiudad() {
	return ciudad;
}
//metodos
void EstudianteUPS::registrarse() {
	cout << "Registro de nuevo estudiante:\n";
    ingresar();
}

void EstudianteUPS::ingresar() {
    cout << "ID Estudiante: ";
    cin >> idEstudiante;
    cin.ignore();
    cout << "Nombre: ";
    getline(cin, nombre);
    cout << "Email: ";
    getline(cin, email);
    cout << "Telefono: ";
    getline(cin, telefono);
    cout << "Carrera: ";
    getline(cin, carrera);
    cout << "Cedula: ";
    getline(cin, cedula);
    cout << "Foto (ruta): ";
    getline(cin, foto);
    cout << "Edad: ";
    cin >> edad;
    cin.ignore();
    cout << "Ciudad: ";
    getline(cin, ciudad);
}

void EstudianteUPS::solicitarPrestamo() {
    cout << "\nSolicitud registrada.\n";
}

void EstudianteUPS::devolverArticulo() {
    cout << "\nArticulo devuelto.\n";
}

void EstudianteUPS::actualizarDatos() {
    ingresar();
}

void EstudianteUPS::imprimir() {
    cout << "\nDatos del estudiante:"
        << "\nID: " << idEstudiante
        << "\tNombre: " << nombre
        << "\t\t\tCarrera: " << carrera
        << "\nEmail: " << email
        << "\t\tCiudad: " << ciudad<< endl;
    if (!notificaciones.empty()) {
        for (Notificacion* n : notificaciones) {
            cout << "Notificacion";
            n->imprimir();
        }
    }
}

void EstudianteUPS::agregarNotificacion(Notificacion* n) {
	//en este metodo se da uso a la relacion de agregacion entre EstudianteUPS y Notificacion
	//las notifiacion se almacenan en un vector de punteros
    notificaciones.push_back(n);
}