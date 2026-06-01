#pragma once
#include <string>
#include <vector>
#include "EstudianteUPS.h"
#include "Prenda.h"
#include "Articulo.h"
#include "HistorialPrestamo.h"
using namespace std;
class Prestamo
{
private:
    int idPrestamo;
    int idEstudiante;
    Articulo* articulo;
    Prenda* prenda;
    string fechaPrestamo;
    string fechaDevolucion;
    string estado;
    string observaciones;
	//relacion de composicion entre Prestamo y HistorialPrestamo
    vector<HistorialPrestamo> historial;
public:
	Prestamo();
	Prestamo(int idPrestamo, int idEstudiante, Articulo* articulo, Prenda* prenda, string fechaPrestamo, string fechaDevolucion, string estado, string observaciones ,const vector<HistorialPrestamo>& historial);
	~Prestamo();
	//setter getter
	void setIdPrestamo(int idPrestamo);
	int getIdPrestamo();
	void setIdEstudiante(int idEstudiante);
	int getIdEstudiante();
	void setArticulo(Articulo* articulo);
	Articulo* getArticulo();
	void setPrenda(Prenda* prenda);
	Prenda* getPrenda();
	void setFechaPrestamo(string fechaPrestamo);
	string getFechaPrestamo();
	void setFechaDevolucion(string fechaDevolucion);
	string getFechaDevolucion();
	void setEstado(string estado);
	string getEstado();
	void setObservaciones(string observaciones);
	string getObservaciones();
	//metodos
	void registrar();
	void devolverArticulo();
	void fechaNueva();
	void cambiarEstado(string nuevoEstado);
	int calcularDiasPrestamo();
	void imprimir();
	void agregarEvento();
};

