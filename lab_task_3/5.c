#include<stdio.h>
int main()
{
int num,a,b,c,d,reverse;
printf("Enter four digit number:");
scanf("%d", &num);
a=num%10;
b=(num/10)%10;
c=(num/100)%10;
d=num/1000;

reverse = 1000*a+100*b+10*c+d;

printf("Reversed number is %d\n", reverse);

return 0;

}















