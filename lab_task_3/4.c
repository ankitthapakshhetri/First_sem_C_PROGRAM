#include<stdio.h>
int main() 

{


    char str[100];

    printf("Enter a text:");
    scanf("%99[^\n]", &str); // Read all text including spaces.

    printf("\n1.Entire text: %s\n", str); // Read entire line.

    printf("2.First eight character: %.8d\n", str); //Read first eight character from the text.

    printf("3.Five blanks before 8 character: %13.8s\n", str); //Display 8 character after five blanks.

    printf("4.Five blanks after 8 character: %-13.8s\n", str); //Display 8 character before five blanks.


    return 0;

}