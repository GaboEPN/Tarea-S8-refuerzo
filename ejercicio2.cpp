#include <iostream>
using namespace std;

void ingresarDatos(float precios[], int tam) {
    for (int i = 0; i < tam; i++) {
        cout << "Ingrese el precio " << i << ": ";
        cin >> precios[i];
    }
}

void encontrarMayorMenor(float precios[], int tam, float &mayor, float &menor) {
    mayor = precios[0];
    menor = precios[0];
    for (int i = 1; i < tam; i++) {
        if (precios[i] > mayor) {
            mayor = precios[i];
        }
        if (precios[i] < menor) {
            menor = precios[i];
        }
    }
}

void mostrarDatosProgramador() {
    cout << "Programador: Esteban Gabriel Luna Cadena" << endl;
    cout << "Edad: 27" << endl;
    cout << "Ciudad: Quito" << endl;
}

void calcularDescuento() {
    string nombre;
    float precio;
    cout << "Ingrese el nombre del producto: ";
    cin >> nombre;
    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    if (precio > 1000) {
        float desc = precio * 0.10;
        float total = precio - desc;
        cout << "Precio final con descuento: " << total << endl;
    } else {
        cout << "No aplica descuento." << endl;
    }
}

int main() {

    float precios[8];
    float mayor, menor;

    ingresarDatos(precios, 8);

    encontrarMayorMenor(precios, 8, mayor, menor);

    cout << "El mayor precio es: " << mayor << endl;
    cout << "El menor precio es: " << menor << endl;

    mostrarDatosProgramador();

    calcularDescuento();

    return 0;
}
