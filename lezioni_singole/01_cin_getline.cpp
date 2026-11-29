#include <iostream>
#include <string>   // Necessaria per usare il tipo moderno std::string e getline(cin, var)
#include <cstring>  // Necessaria per usare gli array di char (C-string)

using namespace std;

int main() {

    // =========================================================================
    // LEZIONE: LEGGERE TESTO CON SPAZI DA TASTIERA (cin vs getline)
    // =========================================================================
    // Quando si legge del testo da tastiera con il classico "cin >> variabile;",
    // il programma si ferma al PRIMO SPAZIO!
    // Ad esempio, se l'utente scrive "Mario Rossi", "cin >>" salva solo "Mario"
    // e lascia "Rossi" in sospeso nella memoria della tastiera (buffer).
    //
    // Per leggere un'INTERA RIGA (compresi gli spazi) fino al tasto INVIO,
    // si usa "getline". Esistono due versioni diverse di getline!


    // =========================================================================
    // 1. PRIMA VERSIONE: getline(cin, variabile) -> PER IL TIPO "string"
    // =========================================================================
    // Si usa quando la variabile e' dichiarata come "string" (stile C++ moderno).
    // Vantaggi:
    // - Legge tutta la frase, spazi compresi.
    // - Non ha un limite fisso di caratteri: si allarga da sola quanto serve.

    cout << "=========================================================\n";
    cout << " 1. TEST CON string E getline(cin, variabile)\n";
    cout << "=========================================================\n";

    string nomeCompleto;

    cout << "Inserisci il tuo nome e cognome (es. Mario Rossi): ";
    getline(cin, nomeCompleto); // Legge tutto fino a quando non premi INVIO

    cout << "-> Hai inserito: " << nomeCompleto << endl;
    cout << "-> Lunghezza del testo: " << nomeCompleto.length() << " caratteri.\n\n";


    // =========================================================================
    // 2. SECONDA VERSIONE: cin.getline(array, dimensione) -> PER GLI "array di char"
    // =========================================================================
    // Si usa quando si lavora con i vecchi array di caratteri: char testo[N];
    // Qui la sintassi cambia perche' bisogna indicare la dimensione massima!
    //
    // ATTENZIONE AL NUMERO:
    // Se l'array e' char citta[30], cin.getline(citta, 30) leggera' al massimo
    // 29 caratteri, perche' l'ultimo posto (il 30esimo) serve obbligatoriamente
    // per inserire il carattere speciale di fine testo '\0'.

    cout << "=========================================================\n";
    cout << " 2. TEST CON char[] E cin.getline(array, dimensione)\n";
    cout << "=========================================================\n";

    char citta[30]; // Puo' contenere al massimo 29 lettere + '\0'

    cout << "Inserisci la tua citta' (anche con spazi, es. Reggio Emilia): ";
    cin.getline(citta, 30); // Legge al massimo 29 caratteri + '\0'

    cout << "-> Citta' salvata nell'array di char: " << citta << endl;
    cout << "-> Caratteri effettivi (strlen): " << strlen(citta) << "\n\n";


    // =========================================================================
    // 3. IL PROBLEMA PIU' FAMOSO: cin >> SEGUITO DA getline()
    // =========================================================================
    // Cosa succede se prima chiediamo un numero con "cin >>" e subito dopo
    // chiediamo una frase con "getline()"?
    //
    // 1. L'utente digita il numero (es. 16) e preme il tasto INVIO ('\n').
    // 2. "cin >> eta" prende solo il 16, ma LASCIA IL TASTO INVIO ('\n')
    //    dentro la memoria della tastiera (buffer).
    // 3. Subito dopo parte "getline()", che vede subito quel tasto INVIO
    //    rimasto da prima, pensa che tu abbia gia' premuto INVIO a vuoto e
    //    SALTA LA DOMANDA senza farti scrivere nulla!
    //
    // SOLUZIONE (REGOLA D'ORO):
    // Quando passi da "cin >>" a "getline()", metti SEMPRE "cin.ignore();"
    // in mezzo per pulire il tasto INVIO rimasto in sospeso!

    cout << "=========================================================\n";
    cout << " 3. DIMOSTRAZIONE DI cin >> SEGUITO DA cin.ignore() + getline\n";
    cout << "=========================================================\n";

    int eta;
    string scuola;

    cout << "Inserisci la tua eta' (numero): ";
    cin >> eta; // Leggera' il numero, ma lascera' '\n' (INVIO) nel buffer!

    // PULIZIA OBBLIGATORIA DEL BUFFER:
    // Rimuove il carattere '\n' rimasto in tastiera dopo "cin >> eta"
    cin.ignore();

    cout << "Inserisci il nome completo della tua scuola: ";
    getline(cin, scuola); // Grazie a cin.ignore(), ora aspetta il tuo input!

    cout << "\n--- RIEPILOGO FINALE ---\n";
    cout << "Studente: " << nomeCompleto << endl;
    cout << "Eta':     " << eta << " anni" << endl;
    cout << "Citta':   " << citta << endl;
    cout << "Scuola:   " << scuola << endl;

    return 0;
}
