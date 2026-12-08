#include<stdio.h>
#include<math.h>
int main(){
    float x,a,b,y1,y2,c;
    printf("Enter the value of x:");
    scanf("%f", &x);
    printf("Enter the value of a,b,c:");
    scanf("%f%f%f", &a,&b,&c);
    y1=pow(x,5)+10*pow(x,4)+8*pow(x,3)+4*x+2;
    y2=(a*x+b)/c+a*pow(x,3)-2*b;
    printf("y1=%.2f\n",y1);
    printf("y2=%.2f\n",y2);
    return 0;
}