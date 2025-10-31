#include <iostream>
using namespace std;

int calcularMCD(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

int calcularMCM(int a, int b) {
    if (a == 0 || b == 0) return 0;

    return (abs(a) / calcularMCD(a, b)) * abs(b);
}

int main() {
    int num1, num2;

    cout << "Ingrese el primer nuemro entero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero entero: ";
    cin >> num2;

    int mcd = calcularMCD(num1, num2);
    cout << "El Maximo Comun Divisor de " << num1 << " y " << num2 << " es: " << mcd << endl;

    int mcm = calcularMCM(num1, num2);
    cout << "El Minimo Comun Multiplo de " << num1 << " y " << num2 << " es: " << mcm << endl;

    return 0;
}
