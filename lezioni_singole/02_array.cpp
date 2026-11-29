#include <iostream>
#include <cstring>  // Serve per lavorare con gli array di char (strlen, strcpy, strcat, strcmp)
#include <string>   // Serve per usare il tipo moderno "string"

using namespace std;

int main() {

    // =========================================================================
    // 1. COS'E' UN ARRAY (VETTORE)
    // =========================================================================
    // Immagina un array come una cassettiera con tanti cassetti tutti uguali,
    // numerati a partire da ZERO.
    //
    // Regole d'oro:
    // - Tutti gli elementi devono essere dello STESSO TIPO (es. tutti int).
    // - La dimensione (quanti cassetti ci sono) e' FISSA.
    // - Se l'array ha 5 elementi, gli indici vanno da 0 a 4 (mai 5!).

    // --- Come si crea un array ---
    int voti[5];                           // 5 cassetti vuoti (contengono numeri casuali)
    int numeri[5] = {10, 20, 30, 40, 50};  // 5 cassetti gia' riempiti
    int zeri[5] = {0};                     // Trucco per mettere 0 in tutti i cassetti

    // Esempio pratico: leggere e modificare un singolo cassetto
    numeri[0] = 99; // Cambia il PRIMO elemento (da 10 a 99)
    cout << "Il primo numero ora e': " << numeri[0] << endl;
    cout << "L'ultimo numero e': " << numeri[4] << endl << endl;


    // =========================================================================
    // 2. OPERAZIONI BASE SUGLI ARRAY (CON IL CICLO FOR)
    // =========================================================================
    const int N = 5; // Usiamo una costante per la dimensione dell'array
    int arr[N];

    // --- A. RIEMPIRE L'ARRAY DA TASTIERA ---
    cout << "=== INSERIMENTO DATI ===\n";
    for (int i = 0; i < N; i++) {
        cout << "Inserisci il numero in posizione " << i << ": ";
        cin >> arr[i];
    }

    // --- B. STAMPARE L'ARRAY A SCHERMO ---
    cout << "\nHai inserito: ";
    for (int i = 0; i < N; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // --- C. CALCOLARE SOMMA E MEDIA ---
    int somma = 0;
    for (int i = 0; i < N; i++) {
        somma = somma + arr[i];
    }
    double media = (double)somma / N;
    cout << "Somma totale: " << somma << endl;
    cout << "Media: " << media << endl;

    // --- D. TROVARE IL NUMERO PIU' GRANDE (MASSIMO) ---
    int massimo = arr[0]; // Partiamo dicendo che il primo e' il piu' grande
    for (int i = 1; i < N; i++) {
        if (arr[i] > massimo) {
            massimo = arr[i]; // Se ne trovo uno piu' grande, aggiorno il massimo
        }
    }
    cout << "Il numero piu' grande e': " << massimo << endl;

    // --- E. CERCARE UN NUMERO NELL'ARRAY ---
    int daCercare;
    cout << "\nChe numero vuoi cercare? ";
    cin >> daCercare;

    bool trovato = false;
    for (int i = 0; i < N; i++) {
        if (arr[i] == daCercare) {
            cout << "Trovato in posizione " << i << "!\n";
            trovato = true;
        }
    }
    if (trovato == false) {
        cout << "Numero non presente nell'array.\n";
    }


    // =========================================================================
    // 3. ARRAY BIDIMENSIONALI (MATRICI / TABELLE)
    // =========================================================================
    // Una matrice e' una tabella con RIGHE e COLONNE.
    // Servono due parentesi quadre: matrice[riga][colonna]
    // Servono due cicli FOR uno dentro l'altro per scorrerla tutta.

    cout << "\n=== ESEMPIO DI MATRICE (2 righe x 3 colonne) ===\n";
    int tabella[2][3] = {
        {10, 20, 30}, // Riga 0
        {40, 50, 60}  // Riga 1
    };

    for (int r = 0; r < 2; r++) {         // Ciclo per le righe
        for (int c = 0; c < 3; c++) {     // Ciclo per le colonne
            cout << tabella[r][c] << "\t";
        }
        cout << endl; // Va a capo alla fine di ogni riga
    }


    // =========================================================================
    // 4. DIFFERENZA TRA ARRAY DI CHAR E STRINGHE (string)
    // =========================================================================
    // In C++ ci sono 2 modi per scrivere parole e frasi:
    //
    // 1) ARRAY DI CHAR (vecchio stile del linguaggio C):
    //    - E' un array di singole lettere.
    //    - Deve finire SEMPRE con il carattere speciale '\0' (fine testo).
    //    - Ha una dimensione FISSA (se scrivi troppo testo, il programma va in errore).
    //    - NON puoi usare =, + oppure == per copiare, unire o confrontare due parole!
    //      Devi usare comandi speciali: strcpy, strcat, strcmp.
    //
    // 2) STRING (stile moderno C++):
    //    - Si usa come una normale variabile (come int o double).
    //    - Si allarga da sola quanto serve.
    //    - Puoi usare normalmente:
    //        =   per assegnare una parola
    //        +   per unire due parole
    //        ==  per controllare se due parole sono uguali

    cin.ignore(); // Pulisce l'Invio rimasto in tastiera prima di leggere il testo

    // --- PROVA 1: CON ARRAY DI CHAR ---
    cout << "\n=== TEST 1: ARRAY DI CHAR ===\n";
    char saluto1[30] = "Ciao "; // Puo' contenere al massimo 29 lettere + '\0'
    char nome1[20];

    cout << "Scrivi il tuo nome: ";
    cin.getline(nome1, 20); // Legge anche gli spazi (massimo 19 caratteri)

    strcat(saluto1, nome1); // Unisce nome1 dentro saluto1 (non si puo' usare +)
    cout << saluto1 << endl;
    cout << "Numero di lettere: " << strlen(saluto1) << endl;

    // Per confrontare due array di char si usa strcmp: da' 0 se sono uguali
    if (strcmp(nome1, "Mario") == 0) {
        cout << "Ciao Mario!\n";
    }


    // --- PROVA 2: CON STRING (MOLTO PIU' FACILE!) ---
    cout << "\n=== TEST 2: TIPO STRING ===\n";
    string saluto2 = "Ciao ";
    string nome2;

    cout << "Scrivi di nuovo il tuo nome: ";
    getline(cin, nome2); // Legge tutta la riga senza limiti di lunghezza

    string frase = saluto2 + nome2; // Si uniscono semplicemente con il + !
    cout << frase << endl;
    cout << "Numero di lettere: " << frase.length() << endl;

    // Si confrontano semplicemente con == !
    if (nome2 == "Mario") {
        cout << "Ciao Mario!\n";
    }

    // Trucco: anche con "string" puoi prendere una singola lettera usando [ ]
    cout << "La prima lettera del tuo nome e': " << nome2[0] << endl;

	//aggiunto commento di prova per commit con Cuellar e Malabuyoc 
    return 0;
}
