#include<stdio.h>
int main()
{
int i,num,fact ;

printf("Enter a number whose factorial is to be found \n");
scanf("%d",&num);
if( num < 0)
printf("\n Factorial of negative number does not exist \n");
else
{
for( fact = 1, i = num; i >= 1; i--)
fact *= i;
printf("\n %d ! = %d ", num, fact);
}
return 0;
}