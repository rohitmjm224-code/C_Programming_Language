// Create a program that determines the greatest of the three numbers.

#include<stdio.h>

int main(){
    float x, y, z;

    printf("Enter the first number:");
    scanf("%f", &x);
    printf("Enter the second number:");
    scanf("%f", &y);
    printf("Enter the third number:");
    scanf("%f", &z);

    if(x > y && x > z){
        printf("%.2f is greatest among %.2f, %.2f and %.2f\n", x, x, y, z);
    }
    else if(y > x && y > z){
        printf("%.2f is greatest among %.2f, %.2f and %.2f\n", y, x, y, z);
    }
    else if(z > x && z > y){
        printf("%.2f is greatest among %.2f, %.2f and %.2f\n", z, x, y, z);
    }
    else{
        printf("All inputs are equal!\n");
    }
    
    return 0;
}