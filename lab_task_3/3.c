#include<stdio.h>
int main(){
    char num[100];

    printf("Enter a number:");
    if(scanf("%99[0-9]", num)==1)
    {
        printf("Number entered=%s\n", num);
    }
    else{
        printf("It's not a number.\n");
    }
    return 0;
}