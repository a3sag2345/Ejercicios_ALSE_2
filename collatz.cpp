#include <iostream>
#include <stdexcept>
using namespace std;

int steps(int n) {
    if (n <= 0) {
        throw invalid_argument("El numero debe ser positivo");
    }

    int count = 0;

    while (n != 1) {
        if (n % 2 == 0)
            n = n / 2;
        else
            n = 3 * n + 1;

        count++;
    }

    return count;
}

int main() {
    int num;

    cout << "Ingrese numero positivo: ";
    cin >> num;

    try {
        cout << "Pasos necesarios: " << steps(num) << endl;
    } catch (exception &e) {
        cout << e.what() << endl;
    }

    return 0;
}