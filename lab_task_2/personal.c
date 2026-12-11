#include<stdio.h>
int main(){
    int age;
    char name[20], address[50],gender[10];
    printf("Enter your name:");
    scanf("%s", name);
    printf("Enter your age:\n");
    scanf("%d", &age);
    printf("Enter your address:");
        scanf("%s", address);
        printf("Enter your gender:\n");
        scanf("%s",gender);
    printf("\n----PERSONAL INFORMATION----\n");
            printf("NAME:%s\n",name);
            printf("AGE:%d",age);
            printf("ADDRESS:%s\n",address);
            printf("GENDER:%s\n",gender);
            return 0;
}