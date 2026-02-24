#include <iostream>
#include <string>
#include "Persona.cpp"
using namespace std;

class Estudiante : public Persona {
private:
    string carnet;

public:
    Estudiante() {
        cui = "";
        nombres = "";
        apellidos = "";
        direccion = "";
        telefono = 0;
        fecha_nacimiento = "";
        genero = true;
        carnet = "";
    }
    
    void setCarnet(string car) { carnet = car; }
    string getCarnet() { return carnet; }
    
    void crear() {
        cout << "\n--- CREAR ESTUDIANTE ---\n";
        cout << "CUI: "; cin >> cui;
        cout << "Nombres: "; cin.ignore(); getline(cin, nombres);
        cout << "Apellidos: "; getline(cin, apellidos);
        cout << "Direccion: "; getline(cin, direccion);
        cout << "Telefono: "; cin >> telefono;
        cout << "Fecha Nacimiento (DD/MM/AAAA): "; cin >> fecha_nacimiento;
        cout << "Genero (1=Masculino, 0=Femenino): "; cin >> genero;
        cout << "Carnet: "; cin >> carnet;
    }
    
    void leer() {
        cout << "\n--- DATOS DEL ESTUDIANTE ---\n";
        cout << "CUI: " << cui << endl;
        cout << "Nombres: " << nombres << endl;
        cout << "Apellidos: " << apellidos << endl;
        cout << "Direccion: " << direccion << endl;
        cout << "Telefono: " << telefono << endl;
        cout << "Fecha Nacimiento: " << fecha_nacimiento << endl;
        cout << "Genero: " << (genero ? "Masculino" : "Femenino") << endl;
        cout << "Carnet: " << carnet << endl;
    }
    
    void actualizar() {
        cout << "\n--- ACTUALIZAR ESTUDIANTE ---\n";
        cout << "Nuevo CUI (actual: " << cui << "): "; cin >> cui;
        cout << "Nuevos Nombres (actual: " << nombres << "): "; cin.ignore(); getline(cin, nombres);
        cout << "Nuevos Apellidos (actual: " << apellidos << "): "; getline(cin, apellidos);
        cout << "Nueva Direccion (actual: " << direccion << "): "; getline(cin, direccion);
        cout << "Nuevo Telefono (actual: " << telefono << "): "; cin >> telefono;
        cout << "Nueva Fecha Nacimiento (actual: " << fecha_nacimiento << "): "; cin >> fecha_nacimiento;
        cout << "Nuevo Genero (actual: " << (genero ? "Masculino" : "Femenino") << "): "; cin >> genero;
        cout << "Nuevo Carnet (actual: " << carnet << "): "; cin >> carnet;
        cout << "Estudiante actualizado correctamente.\n";
    }
    
    void borrar() {
        cout << "\n--- BORRAR ESTUDIANTE ---\n";
        cout << "Estudiante " << nombres << " " << apellidos << " eliminado.\n";
        cui = ""; nombres = ""; apellidos = ""; direccion = "";
        telefono = 0; fecha_nacimiento = ""; genero = true;
        carnet = "";
    }
};

