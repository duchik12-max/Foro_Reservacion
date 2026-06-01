#include "JuegoMesa.h"
#include <iostream>
JuegoMesa::JuegoMesa() : Articulo() {
	cantPiezas = 0;
	editorial = "";
	edadMin = 0;
	tiempoJuego = "";
	completo = false;
}
JuegoMesa::JuegoMesa(int idArticulo, string nombre, string estado, bool disponible, string descripcion, int cantPiezas, string editorial, int edadMin, string tiempoJuego, bool completo)
	: Articulo(idArticulo, nombre, estado, disponible, descripcion) {
	this->cantPiezas = cantPiezas;
	this->editorial = editorial;
	this->edadMin = edadMin;
	this->tiempoJuego = tiempoJuego;
	this->completo = completo;
}
JuegoMesa::~JuegoMesa() {
}
//setter getter
void JuegoMesa::setCantPiezas(int cantPiezas) {
	this->cantPiezas = cantPiezas;
}
int JuegoMesa::getCantPiezas() {
	return cantPiezas;
}
void JuegoMesa::setEditorial(string editorial) {
	this->editorial = editorial;
}
string JuegoMesa::getEditorial() {
	return editorial;
}
void JuegoMesa::setEdadMin(int edadMin) {
	this->edadMin = edadMin;
}
int JuegoMesa::getEdadMin() {
	return edadMin;
}
void JuegoMesa::setTiempoJuego(string tiempoJuego) {
	this->tiempoJuego = tiempoJuego;
}
string JuegoMesa::getTiempoJuego() {
	return tiempoJuego;
}
void JuegoMesa::setCompleto(bool completo) {
	this->completo = completo;
}
bool JuegoMesa::getCompleto() {
	return completo;
}
//metodos
void JuegoMesa::ingresar() {
	Articulo::ingresar();
	cout << "Cantidad de piezas: ";
	cin >> cantPiezas;
	cin.ignore();
	cout << "Editorial: ";
	getline(cin, editorial);
	cout << "Edad minima: ";
	cin >> edadMin;
	cin.ignore();
	cout << "Tiempo de juego: ";
	getline(cin, tiempoJuego);
	completo = true;
}

int JuegoMesa::contarPiezas() {
	return cantPiezas;
}

bool JuegoMesa::validarPiezas() {
	return completo;
}

void JuegoMesa::reportarFaltante() {
	completo = false;
}

string JuegoMesa::obtenerInfo() {
	string resultado;
	resultado=	"\nTipo: Juego de Mesa" + string("\nID: ") + to_string(idArticulo) 
				+ "\t\t\tNombre: " + nombre + "\nEditorial: " + editorial + "\t\tPiezas: " + to_string(cantPiezas);
	return resultado;
		
}