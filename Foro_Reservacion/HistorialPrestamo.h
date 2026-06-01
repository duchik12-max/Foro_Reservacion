#pragma once
#include <string>
using namespace std;
class HistorialPrestamo
{
private:
    int idHistorial;
    string fechaEvento;
    string tipoEvento;
    string observacion;
public:
	HistorialPrestamo();
	HistorialPrestamo(int idHistorial, string fechaEvento, string tipoEvento, string observacion);
	~HistorialPrestamo();
	//setter getter
	void setIdHistorial(int idHistorial);
	int getIdHistorial();
	void setFechaEvento(string fechaEvento);
	string getFechaEvento();
	void setTipoEvento(string tipoEvento);
	string getTipoEvento();
	void setObservacion(string observacion);
	string getObservacion();
	//metodos
    void registrar();
    void imprimir();
};

