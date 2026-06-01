#pragma once
#include <string>
#include <vector>
#include "Notificacion.h"
using namespace std;
class EstudianteUPS
{
private:
    int idEstudiante;
    string nombre;
    string email;
    string telefono;
    string carrera;
    string cedula;
    string foto;
    int edad;
    string ciudad;
	//relacion de agregacion entre EstudianteUPS y Notificacion
    vector<Notificacion*> notificaciones;
public:
	EstudianteUPS();
	EstudianteUPS(int id, string nombre, string email, string telefono, string carrera, string cedula, string foto, int edad, string ciudad, const vector<Notificacion*>& notificaciones);
	~EstudianteUPS();
	//setter getter
	void setIdEstudiante(int idEstudiante);
	int getIdEstudiante();
	void setNombre(string nombre);
	string getNombre();
	void setEmail(string email);
	string getEmail();
	void setTelefono(string telefono);
	string getTelefono();
	void setCarrera(string carrera);
	string getCarrera();
	void setCedula(string cedula);
	string getCedula();
	void setFoto(string foto);
	string getFoto();
	void setEdad(int edad);
	int getEdad();
	void setCiudad(string ciudad);
	string getCiudad();
	//metodos
	void registrarse();
	void ingresar();
	void solicitarPrestamo();
	void devolverArticulo();
	void actualizarDatos();
	void imprimir();
	void agregarNotificacion(Notificacion* n);
};

