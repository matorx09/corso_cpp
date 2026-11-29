#include <iostream>
using namespace std;

int main() {
    const int DIMENSIONE = 6;
    int numeri[DIMENSIONE] = {42, 15, 8, 23, 4, 16};

    // Partiamo dal secondo elemento (indice 1), perche' il primo da solo e' gia' ordinato.
    for (int posizioneCarta = 1; posizioneCarta < DIMENSIONE; posizioneCarta++) {

        // "Prendiamo in mano" il valore da inserire al posto giusto nella parte sinistra
        int cartaDaInserire = numeri[posizioneCarta];

        // Partiamo a confrontare dalla casella immediatamente a sinistra della nostra carta
        int posizioneSinistra = posizioneCarta - 1;

        // Finche' non arriviamo all'inizio dell'array E il numero a sinistra e' piu' grande
        // della nostra carta, facciamo scivolare quel numero di un posto verso destra
        while (posizioneSinistra >= 0 && numeri[posizioneSinistra] > cartaDaInserire) {
            numeri[posizioneSinistra + 1] = numeri[posizioneSinistra]; // Sposta a destra
            posizioneSinistra--;                                       // Guarda la casella ancora piu' a sinistra
        }

        // Abbiamo trovato il punto giusto: inseriamo la carta nello spazio vuoto lasciato
        numeri[posizioneSinistra + 1] = cartaDaInserire;
    }

    // Stampa l'array ordinato
    cout << "Array ordinato (Insertion Sort): ";
    for (int indice = 0; indice < DIMENSIONE; indice++) {
        cout << numeri[indice] << " ";
    }
    cout << endl;

    return 0;
}