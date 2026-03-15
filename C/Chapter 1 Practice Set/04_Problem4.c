#include<stdio.h>

int main(){
    float P, R, T, SI;
    printf("Enter the value of Principal:");
    scanf("%f", &P);

    printf("Enter the value of percentage Rate:");
    scanf("%f", &R);

    printf("Enter the time interval in years:");
    scanf("%f", &T);

    SI =(P * R * T)/100;

    printf("SI on %f at the rate of %f for %f years is %f\n", P, R, T, SI);

    return 0;
}