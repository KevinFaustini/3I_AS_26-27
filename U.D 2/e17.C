#include<stdio.h>
int main(){
    int a=6;
    int b=10;
    a=b*2;
    b=a+(3*(++b))-(++a);
    b=a;
    printf("%d %d",a ,b);
    return 0;
}