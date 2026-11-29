#include <iostream>
using namespace std;

int main() {
    const int DIMENSIONE = 6;
    int numeri[DIMENSIONE] = {42, 15, 8, 23, 4, 16};

    // Ciclo esterno: sceglie una casella alla volta partendo da sinistra,
    // dove verra' inserito il numero piu' piccolo trovato.
    for (int posizioneDaRiempire = 0; posizioneDaRiempire < DIMENSIONE - 1; posizioneDaRiempire++) {

        // All'inizio supponiamo che il numero piu' piccolo sia proprio qui
        int posizioneDelMinimo = posizioneDaRiempire;

        // Ciclo interno: scorre tutti i numeri successivi per cercare se ce n'e' uno piu' piccolo
        for (int posizioneConfronto = posizioneDaRiempire + 1; posizioneConfronto < DIMENSIONE; posizioneConfronto++) {

            // Se troviamo un numero ancora piu' piccolo, aggiorniamo la posizione del minimo
            if (numeri[posizioneConfronto] < numeri[posizioneDelMinimo]) {
                posizioneDelMinimo = posizioneConfronto;
            }
        }

        // Finita la ricerca, scambiamo il numero nella casella corrente
        // con il numero piu' piccolo trovato
        int valoreTemporaneo = numeri[posizioneDaRiempire];
        numeri[posizioneDaRiempire] = numeri[posizioneDelMinimo];
        numeri[posizioneDelMinimo] = valoreTemporaneo;
    }

    // Stampa l'array ordinato
    cout << "Array ordinato (Selection Sort): ";
    for (int indice = 0; indice < DIMENSIONE; indice++) {
        cout << numeri[indice] << " ";
    }
    cout << endl;

    return 0;
}