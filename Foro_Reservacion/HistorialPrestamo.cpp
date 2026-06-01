#include "HistorialPrestamo.h"
#include <iostream>
HistorialPrestamo::HistorialPrestamo() {
	idHistorial = 0;
	fechaEvento = "";
	tipoEvento = "";
	observacion = "";
}
HistorialPrestamo::HistorialPrestamo(int idHistorial, string fechaEvento, string tipoEvento, string observacion) {
	this->idHistorial = idHistorial;
	this->fechaEvento = fechaEvento;
	this->tipoEvento = tipoEvento;
	this->observacion = observacion;
}
HistorialPrestamo::~HistorialPrestamo() {
}
//setter getter
void HistorialPrestamo::setIdHistorial(int idHistorial) {
	this->idHistorial = idHistorial;
}
int HistorialPrestamo::getIdHistorial() {
	return idHistorial;
}
void HistorialPrestamo::setFechaEvento(string fechaEvento) {
	this->fechaEvento = fechaEvento;
}
string HistorialPrestamo::getFechaEvento() {
	return fechaEvento;
}
void HistorialPrestamo::setTipoEvento(string tipoEvento) {
	this->tipoEvento = tipoEvento;
}
string HistorialPrestamo::getTipoEvento() {
	return tipoEvento;
}
void HistorialPrestamo::setObservacion(string observacion) {
	this->observacion = observacion;
}
string HistorialPrestamo::getObservacion() {
	return observacion;
}
//metodos
void HistorialPrestamo::registrar() {
    cout << "ID Historial: ";
    cin >> idHistorial;
    cin.ignore();
    cout << "Fecha Evento: ";
    getline(cin, fechaEvento);
    cout << "Tipo Evento: ";
    getline(cin, tipoEvento);
    cout << "Observacion: ";
    getline(cin, observacion);
}

void HistorialPrestamo::imprimir() {
    cout << "\nEvento: " << tipoEvento
        << "\tFecha: " << fechaEvento
        << "\tObservacion: " << observacion<< endl;
}