#include <iostream>
using namespace std;

int main() {
    int n;

    do {
        cout << "Ingrese el número de filas (entero positivo): ";
        cin >> n;

        if (cin.fail()) {
            cin.clear();             
            cin.ignore(1000, '\n');  
            cout << "Entrada inválida. Debe ser un número entero." << endl;
            n = -1;                   
        } else if (n <= 0) {
            cout << "Error: el número debe ser mayor que cero." << endl;
        }
    } while (n <= 0);

    cout << "\nPatrón de asteriscos:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}

