#include <stdio.h>
int main(){
    int num1 = 0;
    int num2 = 0;
    char operatore;
    char junk;

    printf("Inserisci un numero");
    scanf("%d", num1);

    printf("Inserisci l'operatore (+, -, *, /): ");
    scanf(" %c", &operatore);

    printf("Inserisci un numero");
    scanf("%d", num2);

    switch(operatore){
        case '+':
            printf("Risultato: %d + %d = %d\n", num1, num2, num1 + num2);
            break;

        case '-':
            printf("Risultato: %d - %d = %d\n", num1, num2, num1 - num2);
            break;

        case '*':
            printf("Risultato: %d * %d = %d\n", num1, num2, num1 * num2);
            break;

        case '/':
            // Controllo per evitare la divisione per zero
            if (num2 != 0) {
                // Uso (float) per ottenere anche i decimali se la divisione non è esatta
                printf("Risultato: %d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            } else {
                printf("Errore: impossibile dividere per zero!\n");
            }
            break;

        default:
            // Eseguito se 'operatore' non corrisponde a nessuno dei casi precedenti
            printf("Errore: operatore '%c' non valido.\n", operatore);
            break;
    }
    
    return 0;
}