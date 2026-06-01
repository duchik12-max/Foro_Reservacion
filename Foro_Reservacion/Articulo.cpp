#include "Articulo.h"
#include <iostream>
Articulo::Articulo() {
    idArticulo = 0;
    nombre = "";
    estado = "";
    disponible = false;
    descripcion = "";
}
Articulo::Articulo(int idArticulo, string nombre, string estado, bool disponible, string descripcion) {
	this->idArticulo = idArticulo;
	this->nombre = nombre;
	this->estado = estado;
	this->disponible = disponible;
	this->descripcion = descripcion;
}
Articulo::~Articulo() {
}
//set y get
void Articulo::setIdArticulo(int idArticulo) {
	this->idArticulo = idArticulo;
}
int Articulo::getIdArticulo() {
	return idArticulo;
}
void Articulo::setNombre(string nombre) {
	this->nombre = nombre;
}
string Articulo::getNombre() {
	return nombre;
}
void Articulo::setEstado(string estado) {
	this->estado = estado;
}
string Articulo::getEstado() {
	return estado;
}
void Articulo::setDisponible(bool disponible) {
	this->disponible = disponible;
}
bool Articulo::getDisponible() {
	return disponible;
}
void Articulo::setDescripcion(string descripcion) {
	this->descripcion = descripcion;
}
string Articulo::getDescripcion() {
	return descripcion;
}
//metodos
void Articulo::ingresar() {
	cout << "Ingrese el ID del articulo: ";
	cin >> idArticulo;
	cin.ignore();
	cout << "Ingrese el nombre del articulo: ";
	getline(cin, nombre);
	cout << "Ingrese la descripcion del articulo: ";
	getline(cin, descripcion);
	estado = "Disponible";
	disponible = true;

}
bool Articulo::verificarDisponible() {
	return disponible;
}
void Articulo::cambiarEstado(string nuevoEstado) {
	this->estado = nuevoEstado;
	if (estado == "Disponible")
		disponible = true;
	else
		disponible = false;
}
string Articulo::obtenerInfo() {
	string resultado;
	resultado = "ID: " + to_string(this->getIdArticulo()) + "\tNombre: " + this->getNombre();
	return resultado;
}
