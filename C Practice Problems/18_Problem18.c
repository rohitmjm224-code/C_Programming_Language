/*
Create a program to convert Fahrenheit to Celsius
°C = (°F - 32) × 5/9
*/

#include<stdio.h>

int main(){
    float C, F;
    printf("Enter the temperature in degree Fahrenheit:");
    scanf("%f", &F);

    C = (F - 32) * (5.0/9.0);

    printf("%.2f degree fahrenheit is equal to %.2f degree celsius\n", F, C);

    return 0;
}