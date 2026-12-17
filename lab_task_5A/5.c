#include<stdio.h>
int main(){
    int i;
    int term=-10;
    int diff=2;
    printf("First 15 term of the series:\n");
    for(i=1;i<=15;i++){
        printf("%d\t", term);
        term=term-diff;
        diff=diff*2;
    }
    
return 0;

}