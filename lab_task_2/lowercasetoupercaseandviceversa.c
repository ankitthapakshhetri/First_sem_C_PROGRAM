#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character:");
    scanf("%c", &ch);


    if(ch>='a' && ch<='z'){
        ch=ch-32; //convert lowercase to uppercase
        printf("Uppercase =%c\n", ch);

    } 
    
    else if(ch>='A' && ch<='Z')
    {
        ch=ch+32; //convert uppercase to lowercase
        printf("Lowercase=%c\n", ch); 
    }
    
    else 
    {
        printf("Invalid alphabet.\n");
    }
    return 0; 
}