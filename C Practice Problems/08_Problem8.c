/*
Create a program to define a constant for the mathematical value pi (3.14159) and use it to calculate and print 
the circumference of a circle with a radius input from user.
*/
 
#include<stdio.h>

#define PI 3.14159

int main(){
    float radius, circumference;

    printf("Enter the radius of circle:");
    scanf("%f", &radius);
    circumference = 2 * PI * radius;

    printf("The circumference of circle with radius %.2f is %.2f\n", radius, circumference);
    
    return 0;
}