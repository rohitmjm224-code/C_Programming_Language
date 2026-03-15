/*
Create a program to calculate the Area of a Triangle.
Area of triangle = ½BH
*/

#include<stdio.h>

int main(){
    float B, H, Area;

    printf("Enter the base length of a triangle:");
    scanf("%f", &B);
    printf("Enter the height of a triangle:");
    scanf("%f", &H);

    Area = (1.0/2.0) * (B * H); // use float only because 1/2 give integer value i.e. integer value of 0.5 is 0

    printf("The area of a triangle with base length %.2f and height %.2f is %.2f\n", B, H, Area);
    return 0;
}