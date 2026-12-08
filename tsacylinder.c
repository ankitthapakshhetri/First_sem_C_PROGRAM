#include<stdio.h>
#define PI=3.14
int main(){
float r,h,tsa;

    printf("Enter radius of cylinder:");
    scanf("%f", &r);
    printf("Enter height of cylinder:");
    scanf("%f", &h);
    tsa=2*PI*r*(r+h);
    printf("The total surface area of cylinder is %.2f\n",tsa);
    return 0;

}