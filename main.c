#include <stdio.h>
#include <string.h>
#include <stdbool.h>
// fatto senza ai tranne con un errore ,nel quale non mi ero accorto stessi  creando una funzione doppia che mi dava errore.
// PROGETTO RUBRICA

struct Contatto {
    char nome[30];
    char cognome[30];
    char telefono[15];
};

bool overflowcontatti = false;
struct Contatto arry[100];
int contattiinseriti = 0;

// Funzione per aggiungere un contatto
void Aggiungicontatto() {
    if (contattiinseriti < 100) {
        printf("\nVuoi inserire un nuovo contatto?\n");
        printf("Inserisci il nome: ");
        scanf("%29s", arry[contattiinseriti].nome);
        printf("Inserisci il cognome: ");
        scanf("%29s", arry[contattiinseriti].cognome);
        printf("Inserisci il telefono: ");
        scanf("%14s", arry[contattiinseriti].telefono);
        printf("Registrazione contatto effettuata.\n");
        contattiinseriti++;

        if (contattiinseriti >= 100) {
            overflowcontatti = true;
        }
    } else {
        printf("Errore: limite massimo di contatti raggiunto.\n");
    }
}

// Funzione per visualizzare i contatti
void Visualizzacontatti() {
    for (int i = 0; i < contattiinseriti; i++) {
        printf("\nContatto n°%d\n", i + 1);
        printf("Nome: %s\n", arry[i].nome);
        printf("Cognome: %s\n", arry[i].cognome);
        printf("Telefono: %s\n", arry[i].telefono);
    }
}

// Funzione per cercare contatto per cognome
void Ricercacontattopercognome(char cognomediricerca[30]) {
    bool trovato = false;
    for (int i = 0; i < contattiinseriti; i++) {
        if (strcmp(arry[i].cognome, cognomediricerca) == 0) {
            printf("\nContatto trovato:\n");
            printf("Nome: %s\n", arry[i].nome);
            printf("Cognome: %s\n", arry[i].cognome);
            printf("Telefono: %s\n", arry[i].telefono);
            trovato = true;
        }
    }
    if (!trovato) {
        printf("Nessun contatto trovato con il cognome '%s'.\n", cognomediricerca);
    }
}

// Funzione per eliminare contatto per cognome
void Eliminazionecontattopercognome(char cognomediricerca[30]) {
    for (int i = 0; i < contattiinseriti; i++) {
        if (strcmp(arry[i].cognome, cognomediricerca) == 0) {
            // Shift degli elementi verso sinistra per eliminare il contatto
            for (int j = i; j < contattiinseriti - 1; j++) {
                arry[j] = arry[j + 1];
            }
            contattiinseriti--;
            printf("Contatto eliminato.\n");
            return;
        }
    }
    printf("Nessun contatto trovato con il cognome '%s'.\n", cognomediricerca);
}

// Funzione principale
int main() {
    int scelta;
    char cognome[30];

    do {
        // Mostra il menu
        printf("\n--- MENU ---\n");
        printf("1. Aggiungi contatto\n");
        printf("2. Visualizza contatti\n");
        printf("3. Cerca contatto\n");
        printf("4. Elimina contatto\n");
        printf("5. Esci\n");
        printf("Scegli un'opzione: ");

        // Legge la scelta dell'utente
        scanf("%d", &scelta);

        // Gestione delle opzioni
        switch (scelta) {
            case 1:
                printf("Hai scelto: Aggiungi contatto\n");
                Aggiungicontatto();
                break;
            case 2:
                printf("Hai scelto: Visualizza contatti\n");
                Visualizzacontatti();
                break;
            case 3:
                printf("Hai scelto: Cerca contatto\n");
                printf("Inserisci il cognome: ");
                scanf("%29s", cognome);
                Ricercacontattopercognome(cognome);
                break;
            case 4:
                printf("Hai scelto: Elimina contatto\n");
                printf("Inserisci il cognome: ");
                scanf("%29s", cognome);
                Eliminazionecontattopercognome(cognome);
                break;
            case 5:
                printf("Uscita dal programma...\n");
                break;
            default:
                printf("Scelta non valida. Riprova.\n");
        }

    } while (scelta != 5);

    return 0;
}