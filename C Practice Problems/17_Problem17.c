/*
Create a program to calculate Compound interest.
Compound Interest = P(1 + R/100)^T
*/

#include<stdio.h>
#include<math.h>

int main(){
    float P, R, T, CI;

    printf("Enter the principal value:");
    scanf("%f", &P);
    printf("Enter the rate of interest:");
    scanf("%f", &R);
    printf("Enter the time interval(in years):");
    scanf("%f", &T);

    CI = P * (pow((1 + (R/100)), T) - 1);

    printf("The CI on %.2f with rate %.2f for %.2f years is %.2f\n", P, R, T, CI);

    return 0;
}