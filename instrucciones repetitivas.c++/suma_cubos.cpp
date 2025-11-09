#include <iostream>
using namespace std;

int main() {
    int n;
    int sumaCubos = 0;

    do {
        cout << "Ingrese un número entero positivo: ";
        cin >> n;

        if (n <= 0) {
            cout << "Error: el número debe ser mayor que cero." << endl;
        }
    } while (n <= 0);

    for (int i = 1; i <= n; i++) {
        sumaCubos += i * i * i; 
    }

    cout << "La suma de los cubos desde 1 hasta " << n << " es: " << sumaCubos << endl;

    return 0;
}
