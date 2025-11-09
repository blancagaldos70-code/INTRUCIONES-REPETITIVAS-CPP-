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

    cout << "Números impares desde 1 hasta " << n << ": ";

    bool primero = true; 

    for (int i = 1; i <= n; i += 2) {
        if (!primero) {
            cout << ", ";
        }
        cout << i;
        primero = false;
    }

    cout << endl;
    return 0;
}
