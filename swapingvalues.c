#include<stdio.h>
int main(){
    int a,b,temp; // temp is the temporary variable which store value of a
    printf("Enter value of a:");
    scanf("%d", &a);
    printf("Enter value of b:");
    scanf("%d", &b);
    printf("Before swaping a=%d,b=%d\n",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("After swaping a=%d,b=%d\n",a,b);
    return 0;
}