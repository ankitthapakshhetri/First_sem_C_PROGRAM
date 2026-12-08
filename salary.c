#include<stdio.h>
int main(){
    float basic,da,hra,gross;
printf("Enter the basic salary:");
scanf("%f", &basic);
da=0.4*basic;
hra=0.2*basic;
gross=basic+da+hra;
printf("Basic salary=%.2f\n",basic);
printf("da=%.2f\n",da);
printf("hra=%.2f\n",hra);
printf("Gross salary=%.2f\n",gross);
return 0;
}