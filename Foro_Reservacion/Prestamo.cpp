#include "Prestamo.h"
#include <iostream>
Prestamo::Prestamo() {
	idPrestamo = 0;
	idEstudiante = 0;
	articulo = nullptr;
	prenda = nullptr;
	fechaPrestamo = "";
	fechaDevolucion = "";
	estado = "";
	observaciones = "";
}
Prestamo::Prestamo(int idPrestamo, int idEstudiante, Articulo* articulo, Prenda* prenda, string fechaPrestamo, string fechaDevolucion, string estado, string observaciones, const vector<HistorialPrestamo>& historial) {
	this->idPrestamo = idPrestamo;
	this->idEstudiante = idEstudiante;
	this->articulo = articulo;
	this->prenda = prenda;
	this->fechaPrestamo = fechaPrestamo;
	this->fechaDevolucion = fechaDevolucion;
	this->estado = estado;
	this->observaciones = observaciones;
	this->historial = historial;
}
Prestamo::~Prestamo() {
}
//setter getter
void Prestamo::setIdPrestamo(int idPrestamo) {
	this->idPrestamo = idPrestamo;
}
int Prestamo::getIdPrestamo() {
	return idPrestamo;
}
void Prestamo::setIdEstudiante(int idEstudiante) {
	this->idEstudiante = idEstudiante;
}
int Prestamo::getIdEstudiante() {
	return idEstudiante;
}
void Prestamo::setArticulo(Articulo* articulo) {
	this->articulo = articulo;
}
Articulo* Prestamo::getArticulo() {
	return articulo;
}
void Prestamo::setPrenda(Prenda* prenda) {
	this->prenda = prenda;
}
Prenda* Prestamo::getPrenda() {
	return prenda;
}
void Prestamo::setFechaPrestamo(string fechaPrestamo) {
	this->fechaPrestamo = fechaPrestamo;
}
string Prestamo::getFechaPrestamo() {
	return fechaPrestamo;
}
void Prestamo::setFechaDevolucion(string fechaDevolucion) {
	this->fechaDevolucion = fechaDevolucion;
}
string Prestamo::getFechaDevolucion() {
	return fechaDevolucion;
}
void Prestamo::setEstado(string estado) {
	this->estado = estado;
}
string Prestamo::getEstado() {
	return estado;
}
void Prestamo::setObservaciones(string observaciones) {
	this->observaciones = observaciones;
}
string Prestamo::getObservaciones() {
	return observaciones;
}
//metodos
void Prestamo::registrar() {
    cout << "ID Prestamo: ";
    cin >> idPrestamo;
    cin.ignore();
    cout << "Fecha Prestamo: ";
    getline(cin, fechaPrestamo);
    cout << "Fecha Devolucion: ";
    getline(cin, fechaDevolucion);
    cout << "Observaciones: ";
    getline(cin, observaciones);
    estado = "Activo";
}

void Prestamo::devolverArticulo() {
    estado = "Devuelto";
    if (articulo != nullptr)
        articulo->cambiarEstado("Disponible");
}

void Prestamo::fechaNueva() {
    cout << "Nueva fecha de devolucion: ";
    getline(cin, fechaDevolucion);
}

void Prestamo::cambiarEstado(string nuevoEstado) {
    estado = nuevoEstado;
}

int Prestamo::calcularDiasPrestamo() {
    return 0;
}

void Prestamo::agregarEvento() {
	//en este metodo se da uso a la relacion de composicion entre Prestamo y HistorialPrestamo
    HistorialPrestamo evento;
    evento.registrar();
    historial.push_back(evento);
}

void Prestamo::imprimir() {
    cout << "\nResumen Prestamo"
        << "\nID Prestamo #" << idPrestamo
        << "\tID Estudiante: " << idEstudiante
        << "\nEstado: " << estado
        << "\nFecha Prestamo: " << fechaPrestamo
        << "\tFecha Devolucion: " << fechaDevolucion
        << "\nObservaciones: " << observaciones;

    if (articulo != nullptr) {
        cout << "\nArticulo:";
        cout << articulo->obtenerInfo();
    }
    if (prenda != nullptr) {
        cout << "\nPrenda:";
        prenda->imprimir();
    }

    if (!historial.empty()) {
        cout << "\nHistorial:";
        for (size_t i = 0; i < historial.size(); i++) {
            historial[i].imprimir();
        }
    }
    cout << endl;
}
