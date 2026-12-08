#include<stdio.h>
#include<math.h> //for power
int main(){
    float p,r,a;
    int n;
    printf("Enter principal:");
    scanf("%f", &p);
    printf("Enter rate:");
    scanf("%f", &r);
    printf("Enter number of years:");
    scanf("%d", &n);
    a=p*pow((1+r),n);
    printf("Compound interest amount is %.2f\n,",a);
    return 0;
}