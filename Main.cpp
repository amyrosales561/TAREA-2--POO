#include <iostream>
#include "Docente.cpp"
#include "Estudiante.cpp"
using namespace std;

int main() {
    int opcion;
    
    do {
        cout << "\n===== SISTEMA DE GESTION =====\n";
        cout << "1. Gestionar Docente\n";
        cout << "2. Gestionar Estudiante\n";
        cout << "3. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;
        
        if (opcion == 1) {
            Docente docente;
            int subopcion;
            
            do {
                cout << "\n--- GESTION DOCENTE ---\n";
                cout << "1. Crear Docente\n";
                cout << "2. Leer Docente\n";
                cout << "3. Actualizar Docente\n";
                cout << "4. Borrar Docente\n";
                cout << "5. Volver al menu principal\n";
                cout << "Opcion: ";
                cin >> subopcion;
                
                switch(subopcion) {
                    case 1: docente.crear(); break;
                    case 2: docente.leer(); break;
                    case 3: docente.actualizar(); break;
                    case 4: docente.borrar(); break;
                }
            } while(subopcion != 5);
        }
        else if (opcion == 2) {
            Estudiante estudiante;
            int subopcion;
            
            do {
                cout << "\n--- GESTION ESTUDIANTE ---\n";
                cout << "1. Crear Estudiante\n";
                cout << "2. Leer Estudiante\n";
                cout << "3. Actualizar Estudiante\n";
                cout << "4. Borrar Estudiante\n";
                cout << "5. Volver al menu principal\n";
                cout << "Opcion: ";
                cin >> subopcion;
                
                switch(subopcion) {
                    case 1: estudiante.crear(); break;
                    case 2: estudiante.leer(); break;
                    case 3: estudiante.actualizar(); break;
                    case 4: estudiante.borrar(); break;
                }
            } while(subopcion != 5);
        }
    } while(opcion != 3);
    
    return 0;
}
