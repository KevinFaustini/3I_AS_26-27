#include<stdio.h>
int main(){
    int conta=4;
    int num=2;
    while(conta !=0){
        num=num*10;
        conta=conta-1;
    }
    printf("%d\n", num);
    return 0;
}