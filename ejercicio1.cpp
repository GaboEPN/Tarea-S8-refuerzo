#include <iostream>
using namespace std;

int main() {

    int arreglo[5];
    bool lleno = false;
    int opcion;

    do {
        cout << endl;
        cout << "MENU" << endl;
        cout << "1. Llenar arreglo" << endl;
        cout << "2. Sumar elementos" << endl;
        cout << "3. Modificar posicion" << endl;
        cout << "4. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                for (int i = 0; i < 5; i++) {
                    cout << "Ingrese valor para la posicion " << i << ": ";
                    cin >> arreglo[i];
                }
                lleno = true;
                cout << "Arreglo llenado correctamente." << endl;
                break;

            case 2:
                if (!lleno) {
                    cout << "El arreglo no esta inicializado." << endl;
                } else {
                    int suma = 0;
                    for (int i = 0; i < 5; i++) {
                        suma += arreglo[i];
                    }
                    cout << "La suma es: " << suma << endl;
                }
                break;

            case 3:
                if (!lleno) {
                    cout << "Debe llenar el arreglo primero." << endl;
                } else {
                    int pos, nuevo;
                    cout << "Ingrese posicion (0-4): ";
                    cin >> pos;
                    if (pos >= 0 && pos < 5) {
                        cout << "Ingrese nuevo valor: ";
                        cin >> nuevo;
                        arreglo[pos] = nuevo;
                        cout << "Posicion modificada." << endl;
                    } else {
                        cout << "Posicion invalida." << endl;
                    }
                }
                break;

            case 4:
                cout << "Saliendo..." << endl;
                break;

            default:
                cout << "Opcion invalida." << endl;
        }

    } while(opcion != 4);

    return 0;
}
