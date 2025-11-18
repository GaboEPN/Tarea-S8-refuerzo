#include <iostream>
using namespace std;

float calcularDescuento(float precio, float porcentaje) {
    float descuento = precio * (porcentaje / 100);
    return descuento;
}

float calcularTotalPagar(float precioBase, float d1, float d2) {
    float desc1 = calcularDescuento(precioBase, d1);
    float desc2 = calcularDescuento(precioBase, d2);
    float total = precioBase - desc1 - desc2;
    return total;
}

int main() {

    float precioBase, descFidelidad, descPromo;

    cout << "Ingrese el precio base del plan: " << endl;
    cin >> precioBase;

    cout << "Ingrese porcentaje descuento fidelidad: " << endl;
    cin >> descFidelidad;

    cout << "Ingrese porcentaje descuento promocional: " << endl;
    cin >> descPromo;

    float totalFinal = calcularTotalPagar(precioBase, descFidelidad, descPromo);

    cout << "El total a pagar es: " << totalFinal << endl;

    return 0;
}
