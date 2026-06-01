#include "Prenda.h"
#include <iostream>
Prenda::Prenda() {

    idPrenda = 0;
    tipo = "";
    descripcion = "";
    propietarioId = 0;
    ubicacionGaveta = "";
}
Prenda::Prenda(int idPrenda, string tipo, string descripcion, int propietarioId, string ubicacionGaveta) {
    this->idPrenda = idPrenda;
    this->tipo = tipo;
    this->descripcion = descripcion;
    this->propietarioId = propietarioId;
    this->ubicacionGaveta = ubicacionGaveta;
}
Prenda::~Prenda(){}
//set y get
void Prenda::setIdPrenda(int idPrenda) {
	this->idPrenda = idPrenda;
}
int Prenda::getIdPrenda() {
	return idPrenda;
}
void Prenda::setTipo(string tipo) {
	this->tipo = tipo;
}
string Prenda::getTipo() {
	return tipo;
}
void Prenda::setDescripcion(string descripcion) {
	this->descripcion = descripcion;
}
string Prenda::getDescripcion() {
	return descripcion;
}
void Prenda::setPropietarioId(int propietarioId) {
	this->propietarioId = propietarioId;
}
int Prenda::getPropietarioId() {
	return propietarioId;
}
void Prenda::setUbicacionGaveta(string ubicacionGaveta) {
	this->ubicacionGaveta = ubicacionGaveta;
}
string Prenda::getUbicacionGaveta() {
	return ubicacionGaveta;
}
//metodos
void Prenda::ingresar() {
    cout << "ID Prenda: ";
    cin >> idPrenda;
    cin.ignore();
    cout << "Tipo: ";
    getline(cin, tipo);
    cout << "Descripcion: ";
    getline(cin, descripcion);
    cout << "ID Propietario: ";
    cin >> propietarioId;
    cin.ignore();
    cout << "Ubicacion Gaveta: ";
    getline(cin, ubicacionGaveta);
}

void Prenda::registrarRecibo() {
    cout << "\nRecibo registrado.\n";
}

bool Prenda::validarEstado() {
    return true;
}

void Prenda::imprimir() {
    cout << "\nID: " << idPrenda
        << "\tTipo: " << tipo
        << "\tDescripcion: " << descripcion << endl;
}