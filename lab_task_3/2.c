#include<stdio.h>
int main(){
    char str[100];


printf("Enter a sentence:");
scanf("%99[^\n]", str); //Read a complete line including space.

printf("Your sentence is %s\n", str);

return 0;


}