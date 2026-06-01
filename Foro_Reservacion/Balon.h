#pragma once
#include "Articulo.h"
#include <string>
using namespace std;
class Balon :
    public Articulo
{
private:
    string deporte;
    string marca;
    float presionAire;
    string material;
    int talla;
public:
    Balon();
    Balon(int idArticulo, string nombre,string estado,bool disponible, string descripcion,string deporte, string marca, float presionAire, string material, int talla);
    ~Balon();
    //setter getter
    void setDeporte(string deporte);
    string getDeporte();
    void setMarca(string marca);
    string getMarca();
    void setPresionAire(float presionAire);
    float getPresionAire();
    void setMaterial(string material);
    string getMaterial();
    void setTalla(int talla);
    int getTalla();
    //metodos
    void ingresar();
    void inflar(float psi);
    void asignarDeporte(string deporte);
    bool chequearDesgaste();
    string obtenerInfo();
};

