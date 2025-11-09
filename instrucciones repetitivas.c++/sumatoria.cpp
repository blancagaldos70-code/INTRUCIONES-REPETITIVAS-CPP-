#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Ingrese un número entero positivo: ";
        cin >> n;

        if (n <= 0) {
            cout << "Error: el número debe ser mayor que cero." << endl;
        }
    } while (n <= 0);

    long long sumaFactoriales = 0;

    for (int i = 1; i <= n; i++) {
        long long factorial = 1;

        for (int j = 1; j <= i; j++) {
            factorial *= j;
        }

        sumaFactoriales += factorial;
    }

    cout << "La sumatoria de factoriales desde 1 hasta " << n << " es: " << sumaFactoriales << endl;

    return 0;
}
