/*
Create a program to calculate Perimeter of a rectangle.
Perimeter of rectangle ABCD = AB+BC+CD+DA
*/

#include<stdio.h>

int main(){
    float l, b;

    printf("Enter the length of a rectangle:");
    scanf("%f", &l);
    printf("Enter the breadth of a rectangle:");
    scanf("%f", &b);

    printf("The perimeter of a rectangle with lenght %.2f and breadth %.2f is %.2f\n", l, b, 2 * (l + b));
    return 0;
}