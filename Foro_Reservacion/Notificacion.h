#pragma once
#include <string>
using namespace std;
class Notificacion
{
private:
    int idNotificacion;
    string fecha;
    string mensaje;
    bool leida;
public:
    Notificacion();
	Notificacion(int id, string fecha, string mensaje, bool leida);
    ~Notificacion();
	//setter getter
	void setIdNotificacion(int idNotificacion);
	int getIdNotificacion();
	void setFecha(string fecha);
	string getFecha();
	void setMensaje(string mensaje);
	string getMensaje();
	void setLeida(bool leida);
	bool getLeida();
	//metodos
    void ingresar();
    void marcarLeida();
    void imprimir();
};

