#include <iostream>
using namespace std;

int main() {
    int numero;
    int sumaPositivos = 0;
    int sumaNegativos = 0;

    cout << "Ingrese valores enteros (0 para terminar):" << endl;

    while (true) {
        cout << "Número: ";
        cin >> numero;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n'); 
            cout << "Entrada inválida. Por favor, ingrese un número entero." << endl;
            continue;
        }

        if (numero == 0) {
            break;
        }

        if (numero > 0) {
            sumaPositivos += numero;
        } else {
            sumaNegativos += numero;
        }
    }

    cout << "\nSumatoria de valores positivos: " << sumaPositivos << endl;
    cout << "Sumatoria de valores negativos: " << sumaNegativos << endl;

    return 0;
}
