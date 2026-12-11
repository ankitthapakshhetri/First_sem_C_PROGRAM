#include<stdio.h>
int main(){
    int num,first,second,third;
    printf("Enter three integer :");
    scanf("%d", &num);


    first= num/100;
    second= (num/10)%10;
    third= num%10;

    printf("FIRST DIGIT :%d\n", first);
    printf("SECOND DIGIT:%d\n", second);
    printf("THIRD DIGIT :%d\n", third);

    return 0;
}