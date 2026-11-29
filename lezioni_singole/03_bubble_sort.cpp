#include <iostream>
using namespace std;

int main() {
    const int DIMENSIONE = 6;
    int numeri[DIMENSIONE] = {42, 15, 8, 23, 4, 16};

    // Ciclo esterno: conta quanti passaggi completi facciamo sull'array.
    // Con 6 numeri servono al massimo 5 passaggi per metterli tutti in ordine.
    for (int passaggio = 0; passaggio < DIMENSIONE - 1; passaggio++) {

        // Ciclo interno: confronta due numeri vicini alla volta.
        // "- passaggio" serve per non ricontrollare gli ultimi numeri in fondo,
        // che sono gia' saliti al loro posto definitivo nei giri precedenti.
        for (int posizione = 0; posizione < DIMENSIONE - 1 - passaggio; posizione++) {

            int numeroCorrente = numeri[posizione];
            int numeroSuccessivo = numeri[posizione + 1];

            // Se il numero a sinistra e' piu' grande di quello a destra, li scambiamo
            if (numeroCorrente > numeroSuccessivo) {
                int valoreTemporaneo = numeri[posizione];      // Salva il primo numero
                numeri[posizione] = numeri[posizione + 1];     // Sposta il secondo a sinistra
                numeri[posizione + 1] = valoreTemporaneo;      // Rimette il primo a destra
            }
        }
    }

    // Stampa l'array ordinato
    cout << "Array ordinato (Bubble Sort): ";
    for (int indice = 0; indice < DIMENSIONE; indice++) {
        cout << numeri[indice] << " ";
    }
    cout << endl;

    return 0;
}