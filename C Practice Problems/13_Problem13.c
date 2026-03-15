// Create a program to calculate product of two floating points numbers.

#include<stdio.h>

int main(){
    float a, b;

    printf("Enter the first floating(decimal) number:");
    scanf("%f", &a);
    printf("Enter the second floating(decimal) number:");
    scanf("%f", &b);

    printf("The product of %f and %f is %f\n", a, b, a * b);
    return 0;
}