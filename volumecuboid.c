#include<stdio.h>
int main(){
float l,b,h,v;
printf("Enter lenghth of cuboid:");
scanf("%f", &l);
printf("Enter breadth of cuboid:");
scanf("%f", &b);
printf("Enter height of cuboid:");
scanf("%f", &h);
v=l*b*h;
printf("The volume of cuboid is %.2f\n",v);
return 0;
}