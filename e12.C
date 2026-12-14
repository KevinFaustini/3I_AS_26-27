#include<stdio.h>
int main(){
    
    int a = 5;
    int b = 3;
    a = a + b * 2;
    b = a + b;
    printf("%d %d",a,b);
    return 0;
}
