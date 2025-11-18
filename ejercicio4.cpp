#include <iostream>
using namespace std;

int main() {

    int opcion;
    float precioBase;
    float iva = 0.15;
    float ice = 0.15;
    float precioFinal;
    float descuentoEdad = 0;
    int edad;
    float instalacion = 120.0;
    int metodoPago;
    float descuentoInst = 0;
    string nombreServicio;

    do {
        cout << endl;
        cout << "CLARO EP - CONSULTA DE SERVICIOS" << endl;
        cout << "1. Telefonia Fija" << endl;
        cout << "2. TV Satelital" << endl;
        cout << "3. Internet Hogar" << endl;
        cout << "4. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;

        if (opcion < 1 || opcion > 4) {
            cout << "Opcion invalida" << endl;
            continue;
        }

        if (opcion == 4) {
            cout << "Saliendo..." << endl;
            break;
        }

        if (opcion == 1) {
            precioBase = 7.99;
            nombreServicio = "Telefonia Fija";
        }

        if (opcion == 2) {
            precioBase = 28.50;
            nombreServicio = "TV Satelital";
        }

        if (opcion == 3) {
            precioBase = 18.00;
            nombreServicio = "Internet Hogar";
        }

        float ivaCalc = precioBase * iva;
        float iceCalc = 0;

        if (opcion == 2) {
            iceCalc = precioBase * ice;
        }

        precioFinal = precioBase + ivaCalc + iceCalc;

        cout << "Ingrese la edad del cliente: ";
        cin >> edad;

        while (edad <= 0 || edad > 120) {
            cout << "Edad invalida. Ingrese nuevamente: ";
            cin >> edad;
        }

        descuentoEdad = 0;

        if (edad > 65) {
            descuentoEdad = precioBase * 0.5;
        }

        float precioMensualFinal = precioFinal - descuentoEdad;

        cout << "Metodo de pago para instalacion:" << endl;
        cout << "1. Tarjeta de credito" << endl;
        cout << "2. Efectivo" << endl;
        cout << "3. Otro" << endl;
        cin >> metodoPago;

        while (metodoPago < 1 || metodoPago > 3) {
            cout << "Metodo invalido. Ingrese nuevamente: ";
            cin >> metodoPago;
        }

        descuentoInst = 0;

        if (metodoPago == 1) {
            descuentoInst = instalacion * 0.50;
        }

        if (metodoPago == 2) {
            descuentoInst = instalacion * 0.10;
        }

        float instalacionFinal = instalacion - descuentoInst;

        cout << endl;
        cout << "----- RESUMEN DEL SERVICIO -----" << endl;
        cout << "Servicio: " << nombreServicio << endl;
        cout << "Precio base: $" << precioBase << endl;
        cout << "IVA (15%): $" << ivaCalc << endl;
        cout << "ICE (si aplica): $" << iceCalc << endl;
        cout << "Descuento tercera edad: $" << descuentoEdad << endl;
        cout << "Precio mensual final: $" << precioMensualFinal << endl;
        cout << "Costo instalacion final: $" << instalacionFinal << endl;
        cout << "--------------------------------" << endl;

    } while (opcion != 4);

    return 0;
}
