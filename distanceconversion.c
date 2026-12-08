#include<stdio.h>
int main(){
    float km,metres,feet,inches,centimetres;
    printf("Enter distance in kilometres:");
    scanf("%f", &km);
    metres=km*1000;
    feet=km*3280.84;
    inches=km*39370.1;
    centimetres=km*100000;
    printf("Distance in metres: %.2f\n",metres);
    printf("Distance in feet: %.2f\n",feet);
    printf("Distance in inches: %.2f\n",inches);
    printf("Distance in centimetres: %.2f\n",centimetres);
    return 0;
}
