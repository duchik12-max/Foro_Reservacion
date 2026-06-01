#include "EstudianteUPS.h"
#include "Articulo.h"
#include "Balon.h"
#include "JuegoMesa.h"
#include "Prenda.h"
#include "Prestamo.h"
#include "Notificacion.h"

#include <string>
#include <iostream>
#include <vector>
using namespace std;
/**
se realiza un menu en el cual en base a la opcion seleccionada se guardaran los datos en distintos vectores
en cada opcion se evidencian las relaciones originales establecidas en el diagrama uml por el grupo de reserva de pastoral
en la opcion 3 se evidencia la nueva reacion de agregacionimplementada entre prestamo e historialPrestamo
en la opcion 5 se evidencia la relacion de agregacion entre estudianteUPS y notificacion
y en la opcion 7 se muestra una prueba de ambas relaciones
/**/
int main() {
    vector<EstudianteUPS> estudiantes;
    vector<Articulo*> articulos;
    vector<Prestamo> prestamos;
    vector<Notificacion*> notificaciones;
    int opcion;
    do {
        cout << "\n===================================";
        cout << "\n PRESTAMOS PASTORAL UPS\n";
        cout << "\n1. Registrar estudiante";
        cout << "\n2. Registrar articulo";
        cout << "\n3. Crear prestamo";
        cout << "\n4. Mostrar prestamos";
        cout << "\n5. Crear notificacion";
        cout << "\n6. Mostrar estudiantes";
        cout << "\n7. Prueba agregacion y composicion";
        cout << "\n8. Salir";
        cout << "\n\nSeleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        switch (opcion) {
        case 1: {
            EstudianteUPS estudiante;
            estudiante.registrarse();
            estudiantes.push_back(estudiante);
            cout << "\nEstudiante registrado correctamente.\n";
            break;
        }

        case 2: {
            int tipoArticulo;
            cout << "\nSeleccione tipo de articulo: ";
            cout << "\n1. Balon";
            cout << "\n2. Juego de Mesa\n";
            cin >> tipoArticulo;
            cin.ignore();
            if (tipoArticulo == 1) {
                Balon* balon = new Balon();
                balon->ingresar();
                articulos.push_back(balon);
                cout << "\nBalon registrado.\n";
            }
            else if (tipoArticulo == 2) {
                JuegoMesa* juego = new JuegoMesa();
                juego->ingresar();
                articulos.push_back(juego);
                cout << "\nJuego de mesa registrado.\n";
            }

            break;
        }

        case 3: {

            if (estudiantes.empty()) {
                cout << "\nNo existen estudiantes registrados.\n";
                break;
            }
            if (articulos.empty()) {
                cout << "\nNo existen articulos registrados.\n";
                break;
            }
            cout << "\n***** ESTUDIANTES *****\n";
            for (size_t i = 0; i < estudiantes.size(); i++) {
                cout << "\nID: "<< estudiantes[i].getIdEstudiante()<< "\tNombre: "<< estudiantes[i].getNombre()<< "\n";
            }
            int posEstudiante;
            cout << "\nSeleccione estudiante: ";
            cin >> posEstudiante;
            cin.ignore();

            cout << "\n**** ARTICULOS DISPONIBLES ****\n";
            vector<int> disponibles;
            for (size_t i = 0; i < articulos.size(); i++) {
                if (articulos[i]->verificarDisponible()) {
                    cout << articulos[i]->obtenerInfo()<< "\n";
                    disponibles.push_back(i);
                }
            }
            if (disponibles.empty()) {
                cout << "\nNo hay articulos disponibles.\n";
                break;
            }
            int posArticulo;
            cout << "\nSeleccione articulo: ";
            cin >> posArticulo;
            cin.ignore();
            Prenda prenda;
            cout << "\n**** DATOS DE LA PRENDA ****\n";
            prenda.ingresar();
            Prestamo prestamo;
            prestamo.registrar();
            prestamo.setIdEstudiante(estudiantes[posEstudiante-1].getIdEstudiante());
            prestamo.setArticulo( articulos[posArticulo-1]);
            prestamo.setPrenda( new Prenda(prenda));
            articulos[posArticulo-1]->cambiarEstado("Prestado");
            //metodo aniadido
            cout << "\nRegistrar evento inicial del historial\n";
            prestamo.agregarEvento();
            prestamos.push_back(prestamo);
            cout << "\nPrestamo registrado correctamente.\n";
            break;
        }
        case 4: {

            if (prestamos.empty()) {
                cout << "\nNo existen prestamos registrados.\n";
            }
            else {
                cout << "\n**** HISTORIAL DE PRESTAMOS ****\n";
                for (size_t i = 0; i < prestamos.size(); i++) {
                    prestamos[i].imprimir();
                }
            }
            break;
        }
        case 5: {
            if (estudiantes.empty()) {
                cout << "\nNo existen estudiantes registrados.\n";
                break;
            }
            cout << "\n**** ESTUDIANTES REGISTRADOS ****\n";
            for (size_t i = 0; i < estudiantes.size(); i++) {
                cout <<"\nPosicion: " << i + 1 << "\nNombre: " << estudiantes[i - 1].getNombre() << "\n";
            }
            int pos;
            cout << "\nSeleccione estudiante: ";
            cin >> pos;
            cin.ignore();
			//metodo aniadido
            Notificacion* n = new Notificacion();
            n->ingresar();
            estudiantes[pos].agregarNotificacion(n);
            notificaciones.push_back(n);
            cout << "\nNotificacion asociada al estudiante.\n";
            break;
        }
        case 6: {
            if (estudiantes.empty()) {
                cout << "\nNo existen estudiantes registrados.\n";
            }
            else {
                cout << "\n**** ESTUDIANTES REGISTRADOS ****\n";
                for (size_t i = 0; i < estudiantes.size(); i++) {
                    estudiantes[i].imprimir();
                }
            }
            break;
        }
        case 7: {
			cout << "\n**** PRUEBA DE AGREGACION Y COMPOSICION ****\n";
            //se usara datos quemados
            vector<HistorialPrestamo> historialCompo;
			Prestamo prestamo1;
			Prenda prenda1(1, "Chaqueta", "Chaqueta de invierno", 12345, "Gaveta 3");
			Articulo* articulo1 = new Balon(1, "Balon de futbol", "Disponible", true, "Balon oficial de futbol", "Futbol", "Adidas", 8.5, "Cuero", 5);
			HistorialPrestamo evento1(1, "2026-05-31", "Solicitud de balon","Balon entregado");
			historialCompo.push_back(evento1);
            prestamo1 = Prestamo(1, 1, articulo1, &prenda1, "2026-05-30", "2026-05-31", "Activo", "Prestamo de prueba", historialCompo);
            cout << "\nPrueba de composicion\n";
            prestamo1.imprimir();
            //agregacion
            vector<Notificacion*> notificacionesAgreg;
            Notificacion notificacion1(1, "2026-05-31", "Notificacion de prueba", false);
            notificacionesAgreg.push_back(&notificacion1);
            EstudianteUPS estudiante1(1, "Kevin D", "kduchi@ups.edu.ec", "0958704222", "Computacion", "1755074463", "foto.jpg", 23, "Quito", notificacionesAgreg);
			cout << "\nPrueba de agregacion\n";
			estudiante1.imprimir();
            break;
        }
        case 8:
            break;
        default:
            cout << "\nOpcion invalida.\n";
            break;
        }

    } while (opcion != 8);

    return 0;
}