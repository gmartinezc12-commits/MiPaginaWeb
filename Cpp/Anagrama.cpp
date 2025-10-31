#include <iostream>
#include <algorithm> 
#include <string>
using namespace std;

bool sonAnagramas(string palabra1, string palabra2) {
    if (palabra1 == palabra2) {
        return false;
    }

    sort(palabra1.begin(), palabra1.end());
    sort(palabra2.begin(), palabra2.end());


    return palabra1 == palabra2;
}

int main() {
    string palabra1, palabra2;

    cout << "Ingrese la primera palabra: ";
    cin >> palabra1;
    cout << "Ingrese la segunda palabra: ";
    cin >> palabra2;

    if (sonAnagramas(palabra1, palabra2))
        cout << "Las palabras son anagramas." << endl;
    else
        cout << "Las palabras no son anagramas." << endl;

    return 0;
}


