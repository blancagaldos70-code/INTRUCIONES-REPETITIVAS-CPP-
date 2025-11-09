#include <iostream>
using namespace std;

int main() {
    int anioInicio, anioFin;

    do {
        cout << "Ingrese el primer año (mayor que 0): ";
        cin >> anioInicio;
        if (anioInicio <= 0) {
            cout << "Error: el año debe ser mayor que cero." << endl;
        }
    } while (anioInicio <= 0);

    do {
        cout << "Ingrese el segundo año (mayor que 0): ";
        cin >> anioFin;
        if (anioFin <= 0) {
            cout << "Error: el año debe ser mayor que cero." << endl;
        }
    } while (anioFin <= 0);

    if (anioInicio > anioFin) {
        int temp = anioInicio;
        anioInicio = anioFin;
        anioFin = temp;
    }
    cout << "\nAños bisiestos entre " << anioInicio << " y " << anioFin << ":\n";

    bool hayBisiestos = false;

    for (int anio = anioInicio; anio <= anioFin; anio++) {
        if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) {
            cout << anio << " ";
            hayBisiestos = true;
        }
    }
    if (!hayBisiestos) {
        cout << "No hay años bisiestos en este intervalo.";
    }

    cout << endl;
    return 0;
}
