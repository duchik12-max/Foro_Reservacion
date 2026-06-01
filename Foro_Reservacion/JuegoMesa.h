#pragma once
#include "Articulo.h"
#include <string>
using namespace std;
class JuegoMesa :
    public Articulo
{
private:
    int cantPiezas;
    string editorial;
    int edadMin;
    string tiempoJuego;
    bool completo;
public:
	JuegoMesa();
	JuegoMesa(int idArticulo, string nombre, string estado, bool disponible, string descripcion, int cantPiezas, string editorial, int edadMin, string tiempoJuego, bool completo);
	~JuegoMesa();
	//setter getter
	void setCantPiezas(int cantPiezas);
	int getCantPiezas();
	void setEditorial(string editorial);
	string getEditorial();
	void setEdadMin(int edadMin);
	int getEdadMin();
	void setTiempoJuego(string tiempoJuego);
	string getTiempoJuego();
	void setCompleto(bool completo);
	bool getCompleto();
	//metodos
	int contarPiezas();
	bool validarPiezas();
	void reportarFaltante();
	void ingresar();
	string obtenerInfo();
};
