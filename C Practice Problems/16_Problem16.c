/*
Create a program to calculate simple interest.
Simple Interest = (P x T x R)/100
*/

#include<stdio.h>

int main(){
    float P, R, T, SI;

    printf("Enter the principal value:");
    scanf("%f", &P);
    printf("Enter the rate of interest:");
    scanf("%f", &R);
    printf("Enter the time interval(in years):");
    scanf("%f", &T);

    SI = (P * R * T)/100;

    printf("The SI on %.2f with rate %.2f for %.2f years is %.2f\n", P, R, T, SI);

    return 0;
}