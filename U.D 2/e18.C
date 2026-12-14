#include<stdio.h>
int main(){
    int a=2;
    int b=3;
    while(a<11){
        b--;
        printf("%d\t", b-1);
        b*=a;
        a-=b;
    }
    return 0;
}