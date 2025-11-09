#include <iostream>
using namespace std;

int main() {
    int n;
    float peso, talla;
    float sumaPeso = 0, sumaTalla = 0;
    float maxPeso, minPeso, maxTalla, minTalla;

    do {
        cout << "Ingrese la cantidad de estudiantes: ";
        cin >> n;
        if (n <= 0) {
            cout << "Error: debe ingresar un número positivo." << endl;
        }
    } while (n <= 0);

    for (int i = 1; i <= n; i++) {
        cout << "\nEstudiante " << i << ":" << endl;

        do {
            cout << "  Peso (kg): ";
            cin >> peso;
            if (peso <= 0) {
                cout << "  Error: el peso debe ser positivo." << endl;
            }
        } while (peso <= 0);
        do {
            cout << "  Talla (m): ";
            cin >> talla;
            if (talla <= 0) {
                cout << "  Error: la talla debe ser positiva." << endl;
            }
        } while (talla <= 0);

        sumaPeso += peso;
        sumaTalla += talla;

        if (i == 1) {
            maxPeso = minPeso = peso;
            maxTalla = minTalla = talla;
        } else {
            if (peso > maxPeso) maxPeso = peso;
            if (peso < minPeso) minPeso = peso;
            if (talla > maxTalla) maxTalla = talla;
            if (talla < minTalla) minTalla = talla;
        }
    }

    cout << "\n--- Resultados ---" << endl;
    cout << "Promedio de peso: " << (sumaPeso / n) << " kg" << endl;
    cout << "Peso máximo: " << maxPeso << " kg" << endl;
    cout << "Peso mínimo: " << minPeso << " kg" << endl;

    cout << "Promedio de talla: " << (sumaTalla / n) << " m" << endl;
    cout << "Talla máxima: " << maxTalla << " m" << endl;
    cout << "Talla mínima: " << minTalla << " m" << endl;

    return 0;
}
