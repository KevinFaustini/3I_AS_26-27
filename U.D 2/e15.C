#include<stdio.h>
int main(){
    int a=4;
    int b=4;
    a=a+(3*(++b))-(++a);
    printf("%d %d",a ,b);
    return 0;
}