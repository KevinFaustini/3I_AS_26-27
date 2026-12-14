#include <stdio.h>
int main() {
    float a = 7;
    float b = 3;
    float c = 0;
    int d = 0;
    c = a/b;
    d = ((int)a) % ((int)b);
    printf("stampa: %4.2f\n\n", c);
    printf("stampa: %d\n\n", d);
    return 0;
}
