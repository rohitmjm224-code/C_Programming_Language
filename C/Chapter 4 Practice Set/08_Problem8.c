// Write a program to calculate the factorial of a given number using a for loop.
#include<stdio.h>

int main(){
    int i = 1;
    int n;
    int product = 1;
    printf("Enter the value of n of which you want the factorial:");
    scanf("%d", &n);
    for(i = 1; i <= n; i++){
        product *= i;
    }
    printf("The factorial of %d is %d\n", n, product);
    return 0;
}