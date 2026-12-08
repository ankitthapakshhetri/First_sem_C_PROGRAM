#include<stdio.h>
int main(){
    int a,b,c;
    float average;
    printf("Enter first integer:");
    scanf("%d", &a);
    printf("Enter second integer:");
    scanf("%d",b);
    printf("Enter third integer:");
    scanf("%d", &c);
    average=(float)(a+b+c)/100;
    printf("The average of thre integers is %.2f\n,average");
    return 0;
}