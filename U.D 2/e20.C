#include<stdio.h>
int main(){
    int num=3;
    int dato=1;
    while(num<10){
        if(num%2!=0)
            printf("%d\t", dato-1);
        else
            printf("%d\t", dato++);
        dato=num-dato;
        num+=3;
    }
    printf("num: %d", num);
    return 0;
}