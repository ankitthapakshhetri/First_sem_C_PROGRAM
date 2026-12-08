#include<stdio.h>
int main(){
    float d,area;
    printf("Enter radius of circle in metres:");
    scanf("%f", &d);
    area=3.14*d*d;
    printf("The area of circle is %.2fsqmetres\n",area);
    return 0;
}

