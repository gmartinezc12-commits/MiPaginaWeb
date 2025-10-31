#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int numero;
    cout << "Ingrese un numero decimal: ";
    cin >> numero;

    if (numero == 0) {
        cout << "Binario: 0" << endl;
        return 0;
    }
    
    int n = numero < 0 ? -numero : numero;
    bool esNegativo = (numero < 0);

    vector<int> binario;

    while (n > 0) {
        binario.push_back(n % 2);  
        n = n / 2;                 
    }

    if (esNegativo) {
        cout << "Binario: -";
    }
    else {
        cout << "Binario: ";
    }

    for (int i = binario.size() - 1; i >= 0; i--) {
        cout << binario[i];
    }
    cout << endl;

    return 0;
}
