#include<stdio.h>
int main(){
    float c,f;
    printf("Enter temperature in celsius:");
    scanf("%f", &c);
    f=1.8*c+32;
printf("The temperature in farenheit is %.2f\n",f);
return 0;
}