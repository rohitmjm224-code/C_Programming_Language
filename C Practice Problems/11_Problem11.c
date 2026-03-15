// Create a program that takes two numbers and shows result of all arithmetic operators (+,-,*,/,%).

#include<stdio.h>
#include<math.h>

int main(){
    float a, b;

    printf("Enter the value of first number:");
    scanf("%f", &a);
    printf("Enter the value of second number:");
    scanf("%f", &b);

    printf("The sum of %.2f and %.2f is %.2f\n", a, b, a + b);
    printf("The difference of %.2f and %.2f is %.2f\n", a, b, a - b);
    printf("The product of %.2f and %.2f is %.2f\n", a, b, a * b);
    printf("The quotient when %.2f is divided by %.2f is %.2f\n", a, b, a / b);
    // fmod(x, y) is returning the remainder when float x is divided by float y...............
    printf("The remainder when %.2f is divided by %.2f is %.2f\n", a, b, fmod(a, b));

    return 0;
}