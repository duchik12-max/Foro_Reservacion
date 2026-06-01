#pragma once
#include <string>
using namespace std;
class Prenda
{
private:
    int idPrenda;
    string tipo;
    string descripcion;
    int propietarioId;
    string ubicacionGaveta;
public:
    Prenda();
	Prenda(int idPrenda, string tipo, string descripcion, int propietarioId, string ubicacionGaveta);
	~Prenda();
	//setter getter
	void setIdPrenda(int idPrenda);
	int getIdPrenda();
	void setTipo(string tipo);
	string getTipo();
	void setDescripcion(string descripcion);
	string getDescripcion();
	void setPropietarioId(int propietarioId);
	int getPropietarioId();
	void setUbicacionGaveta(string ubicacionGaveta);
	string getUbicacionGaveta();
    //metodos
    void ingresar();
    void registrarRecibo();
    bool validarEstado();
    void imprimir();
};

