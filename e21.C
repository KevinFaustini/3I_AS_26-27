#include<stdio.h>
int main()
{
float num1;
float num2;
int int_num1, int_num2;
float re_num1, re_num2;
int avg_int=0;
int r_sum=0;
float avg_re=0;
float avg_tot=0;
printf("Inserisci il primo numero:\t");
scanf("%f", &num1);
printf("Inserisci il secondo numero:\t");
scanf("%f", &num2);
int_num1=num1;
int_num2=num2;
avg_int=(int_num1+int_num2)/2;
r_sum=(int_num1+int_num2)%2;
printf("%d \n", avg_int);
printf("%d \n\n", r_sum);
re_num1=num1-int_num1;
re_num2=num2-int_num2;
avg_re=(re_num1+re_num2)/2;
printf("%4.2f \n\n", avg_re);
avg_tot=avg_int+(r_sum/2.0)+avg_re;
printf("%4.2f \n", avg_tot);
printf("%4.2f", (num1+num2)/2);
return(0);
}