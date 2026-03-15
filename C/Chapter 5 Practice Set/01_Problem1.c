// Write a program using function to find average of three numbers.
#include<stdio.h>
float average(int a, int b, int c);
float average(int a, int b, int c){
    return (a + b + c)/3.0;
}

int main(){
    float x, y, z;

    printf("Enter the value of x:");
    scanf("%f", &x);
    printf("Enter the value of y:");
    scanf("%f", &y);
    printf("Enter the value of z:");
    scanf("%f", &z);

    float result = average(x, y, z);
    printf("The average of %.2f, %.2f, %.2f is %.2f\n", x, y, z, result);
    
    return 0;
}