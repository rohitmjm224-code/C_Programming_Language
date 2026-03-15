// Create a program to print the area of a circle by inputting its radius.

#include<stdio.h>

#define PI 3.14159

int main(){
    float radius, area;
    printf("Enter the radius of circle:");
    scanf("%f", &radius);

    area = PI * radius * radius;
    printf("The area of circle with radius %.2f is %.2f\n", radius, area);
    
    return 0;
}