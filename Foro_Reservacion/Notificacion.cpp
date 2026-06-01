#include "Notificacion.h"
#include <iostream>
Notificacion::Notificacion() {
	idNotificacion = 0;
	fecha = "";
	mensaje = "";
	leida = false;
}
Notificacion::Notificacion(int id, string fecha, string mensaje, bool leida) {
	idNotificacion = id;
	this->fecha = fecha;
	this->mensaje = mensaje;
	this->leida = leida;
}
Notificacion::~Notificacion() {
}
//setter getter
void Notificacion::setIdNotificacion(int idNotificacion) {
	this->idNotificacion = idNotificacion;
}
int Notificacion::getIdNotificacion() {
	return idNotificacion;
}
void Notificacion::setFecha(string fecha) {
	this->fecha = fecha;
}
string Notificacion::getFecha() {
	return fecha;
}
void Notificacion::setMensaje(string mensaje) {
	this->mensaje = mensaje;
}
string Notificacion::getMensaje() {
	return mensaje;
}
void Notificacion::setLeida(bool leida) {
	this->leida = leida;
}
bool Notificacion::getLeida() {
	return leida;
}
//metodos
void Notificacion::ingresar() {
    cout << "ID Notificacion: ";
    cin >> idNotificacion;
    cin.ignore();
    cout << "Fecha: ";
    getline(cin, fecha);
    cout << "Mensaje: ";
    getline(cin, mensaje);
    leida = false;
}

void Notificacion::marcarLeida() {
    leida = true;
}

void Notificacion::imprimir() {
    cout << "\nID: " << idNotificacion
        << "\t\tFecha: " << fecha
        << "\nMensaje: " << mensaje
        << "\nLeida: ";
    if (leida)
        cout << "Si";
    else
        cout << "No";
    cout << endl;
}