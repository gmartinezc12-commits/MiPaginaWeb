#include <iostream>
#include <string>
#include <cctype>
using namespace std;


char normalizarCaracter(char c) {
    
    c = tolower(c);
   
    if (c == 'á') return 'a';
    if (c == 'é') return 'e';
    if (c == 'í') return 'i';
    if (c == 'ó') return 'o';
    if (c == 'ú') return 'u';
    return c;
}


bool esPalindromo(string texto) {
    
    string limpio = "";
    for (char c : texto) {
        if (isalnum(c)) { 
            limpio += normalizarCaracter(c);
        }
    }

    int izquierda = 0;
    int derecha = limpio.length() - 1;

    while (izquierda < derecha) {
        if (limpio[izquierda] != limpio[derecha]) {
            return false;
        }
        izquierda++;
        derecha--;
    }
    return true;
}

int main() {
    string texto;

    cout << "Ingrese un texto: ";
    getline(cin, texto);

    if (esPalindromo(texto)) {
        cout << "\"" << texto << "\" es un palidromo." << endl;
    }
    else {
        cout << "\"" << texto << "\" no es un palidromo." << endl;
    }

    return 0;
}
