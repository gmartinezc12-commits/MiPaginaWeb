#include <iostream>
using namespace std;

int main() {
    int totalDias;

    cout << "Ingrese el numero de dias: ";
    cin >> totalDias;

    // Guardamos una copia para usar en ambos métodos
    int diasOriginal = totalDias;

    // ==================== USANDO WHILE ====================
    cout << "\n--- Resultado usando WHILE ---\n";

    int anosWhile = 0;
    int diasTemp = totalDias;
    while (diasTemp >= 365) {
        anosWhile++;
        diasTemp -= 365;
    }

    int mesesWhile = 0;
    while (diasTemp >= 30) {
        mesesWhile++;
        diasTemp -= 30;
    }

    int semanasWhile = 0;
    while (diasTemp >= 7) {
        semanasWhile++;
        diasTemp -= 7;
    }

    int diasWhile = diasTemp;

    cout << "Anos: " << anosWhile << endl;
    cout << "Meses: " << mesesWhile << endl;
    cout << "Semanas: " << semanasWhile << endl;
    cout << "Dias: " << diasWhile << endl;

    // ==================== USANDO DO-WHILE ====================
    cout << "\n--- Resultado usando DO-WHILE ---\n";

    int anosDoWhile = 0;
    diasTemp = totalDias;
    do {
        if (diasTemp < 365) break;
        anosDoWhile++;
        diasTemp -= 365;
    } while (diasTemp >= 365);

    int mesesDoWhile = 0;
    do {
        if (diasTemp < 30) break;
        mesesDoWhile++;
        diasTemp -= 30;
    } while (diasTemp >= 30);

    int semanasDoWhile = 0;
    do {
        if (diasTemp < 7) break;
        semanasDoWhile++;
        diasTemp -= 7;
    } while (diasTemp >= 7);

    int diasDoWhile = diasTemp;

    cout << "Anos: " << anosDoWhile << endl;
    cout << "Meses: " << mesesDoWhile << endl;
    cout << "Semanas: " << semanasDoWhile << endl;
    cout << "Dias: " << diasDoWhile << endl;

    return 0;
}