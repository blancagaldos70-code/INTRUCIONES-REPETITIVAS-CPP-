#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Ingrese un número entero positivo mayor que 1: ";
        cin >> n;
        if (n <= 1) {
            cout << "Error: el número debe ser mayor que 1." << endl;
        }
    } while (n <= 1);

    cout << "Descomposición en factores primos de " << n << ": ";

    int divisor = 2;
    bool primero = true;

    while (n > 1) {
        if (n % divisor == 0) {
            if (!primero) {
                cout << " x ";
            }
            cout << divisor;
            n /= divisor;
            primero = false;
        } else {
            divisor++;
        }
    }

    cout << endl;
    return 0;
}
