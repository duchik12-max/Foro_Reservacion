#include "Balon.h"
#include <iostream>
Balon::Balon() : Articulo() {
	deporte = "";
	marca = "";
	presionAire = 0;
	material = "";
	talla = 0;
}
Balon::Balon(int idArticulo, string nombre, string estado, bool disponible, string descripcion, string deporte, string marca, float presionAire, string material, int talla)
	: Articulo(idArticulo, nombre, estado, disponible, descripcion) {
	this->deporte = deporte;
	this->marca = marca;
	this->presionAire = presionAire;
	this->material = material;
	this->talla = talla;
}
Balon::~Balon(){}

//set y get
void Balon::setDeporte(string deporte) {
	this->deporte = deporte;
}
string Balon::getDeporte() {
	return deporte;
}
void Balon::setMarca(string marca) {
	this->marca = marca;
}
string Balon::getMarca() {
	return marca;
}
void Balon::setPresionAire(float presionAire) {
	this->presionAire = presionAire;
}
float Balon::getPresionAire() {
	return presionAire;
}
void Balon::setMaterial(string material) {
	this->material = material;
}
string Balon::getMaterial() {
	return material;
}
void Balon::setTalla(int talla) {
	this->talla = talla;
}
int Balon::getTalla() {
	return talla;
}
//metodos
void Balon::ingresar() {
	Articulo::ingresar();
	cout << "Deporte: ";
	getline(cin, deporte);
	cout << "Marca: ";
	getline(cin, marca);
	cout << "Presion de aire: ";
	cin >> presionAire;
	cout << "Talla: ";
	cin >> talla;
	cin.ignore();
	cout << "Material: ";
	getline(cin, material);
}

void Balon::inflar(float psi) {
	presionAire += psi;
}

void Balon::asignarDeporte(string deporte) {
	this->deporte = deporte;
}

bool Balon::chequearDesgaste() {
	return false;
}

string Balon::obtenerInfo() {
	string resultado;
	resultado=	"\nTipo: Balon" + string("\nID: ") + to_string(idArticulo) 
				+"\t\t\tNombre: " + nombre +"\nDeporte: " + deporte +"\t\tMarca: " + marca;

	return resultado;	
}