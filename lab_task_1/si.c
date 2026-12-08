#include<stdio.h>
int main(){
float p,t,r,si;

printf("Enter principal:");
scanf("%f", &p);
printf("Enter time:");
scanf("%f", &t);
printf("Enter rate:");
scanf("%f", &r);
si=p*t*r/100;
printf("The simple interest is %.2f\n",si);
return 0;
}