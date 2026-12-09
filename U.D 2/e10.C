/*
    Data: 09.12.2026
    Author: Kevin Faustini
    Description: Mini-calcolatrice
*/

#include <stdio.h>
int main(){
    int num1 = 0;
    int num2 = 0;
    char operatore;
    char junk;

    printf("Inserisci un numero: \n");
    scanf("%d", &num1);

    printf("Inserisci l'operatore (+, -, *, /): ");
    scanf(" %c", &operatore);

    printf("Inserisci un numero: \n");
    scanf("%d", &num2);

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
            if (num2 == 0) {
                printf("Risultato: %d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            } else {
                printf("Errore: impossibile dividere per zero!\n");
            }
            break;

        default:
            printf("Errore: operatore '%c' non valido.\n", operatore);
            break;
    }
    
    return 0;
}