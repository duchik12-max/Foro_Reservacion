#pragma once
#include <string>
using namespace std;
class Articulo
{
protected:
	int idArticulo;
	string nombre;
	string estado;
	bool disponible;
	string descripcion;
public:
	Articulo();
	Articulo(int idArticulo, string nombre, string estado, bool disponible, string descripcion);
	~Articulo();
	//setter getter
	void setIdArticulo(int idArticulo);
	int getIdArticulo();
	void setNombre(string nombre);
	string getNombre();
	void setEstado(string estado);
	string getEstado();
	void setDisponible(bool disponible);
	bool getDisponible();
	void setDescripcion(string descripcion);
	string getDescripcion();
	//metodos
	void ingresar();
	bool verificarDisponible();
	void cambiarEstado(string nuevoEstado);
	virtual string obtenerInfo();
};