#include<stdio.h>

int main(){
float r,h,tsa;

    printf("Enter radius of cylinder:");
    scanf("%f", &r);
    printf("Enter height of cylinder:");
    scanf("%f", &h);
    tsa=2*3.14*r*(r+h);
    printf("The total surface area of cylinder is %.2f\n",tsa);
    return 0;

}