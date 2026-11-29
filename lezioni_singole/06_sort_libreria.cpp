#include <iostream>
#include <algorithm> // Libreria necessaria per usare il comando sort()
using namespace std;

int main() {
    const int DIMENSIONE = 6;
    int numeri[DIMENSIONE] = {42, 15, 8, 23, 4, 16};

    // Il comando sort() chiede due informazioni:
    // 1. Dove inizia l'array -> numeri
    // 2. Dove finisce l'array -> numeri + DIMENSIONE
    sort(numeri, numeri + DIMENSIONE);

    // Stampa l'array ordinato
    cout << "Array ordinato (std::sort): ";
    for (int indice = 0; indice < DIMENSIONE; indice++) {
        cout << numeri[indice] << " ";
    }
    cout << endl;

    return 0;
}