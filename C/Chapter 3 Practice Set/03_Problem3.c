#include<stdio.h>

int main(){
    float a, tax;
    printf("Enter your income:");
    scanf("%f", &a);
    if (a <= 250000){
        tax = 0;
    }
    else if (a > 250000 && a <= 500000){
        tax = 0.05 * (a - 250000);
    }
    else if (a > 500000 && a <= 1000000){
        tax = 0.05 * (500000 - 250000) + 0.2 * (a - 500000);
    }
    else{
        tax = 0.05 * (500000 - 250000) + 0.2 * (1000000 - 500000) + 0.3 * (a - 1000000);
    }
    printf("The total tax you have to pay is %.2f\n", tax);
    return 0;
}