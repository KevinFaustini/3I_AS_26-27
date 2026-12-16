/*
Si scriva un programma in linguaggio C per calcolare la media aritmetica di una serie
di numeri inseriti da tastiera. L’introduzione di un valore particolare pari a “0” indica il
termine del caricamento dei dati.
*/

#include<stdio.h>
int main(){
    int a=0;
    float media=0;
    char junk;

    printf("Inserisci dei numeri");
    scanf("%d", &a);
    junk=getchar();
    return 0;
}