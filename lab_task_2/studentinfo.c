#include<stdio.h>
int main(){
    char name[50];
    int roll, age;
    char phone [60];
    char email[70];
printf("Enter name :");
scanf("%[^\n]", name);

printf("Enter roll:\n");
scanf("%d", &roll);


printf("Enter age :\n");
scanf("%d", &age);

printf("Enter phone number :\n");
scanf("%s", phone);

printf("Enter email :\n");
scanf("%s", email);

printf("\n----personal information----\n");

printf("Name         :%s\n", name);
printf("Roll number  :%d\n", roll);
printf("Age          :%d\n", age);
printf("Phone        :%s\n", phone);
printf("Email address:%s\n", email);

return 0;


}