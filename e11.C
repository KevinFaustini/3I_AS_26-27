#include <stdio.h>
int main(){
    int a = 2;
    int b = 4;
    a = b;
    b = b - ((--b)*2) + (3-a++)-a;
    printf("%d %d", a, b);
    return 0;
    