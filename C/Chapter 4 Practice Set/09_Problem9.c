// Repeat Problem 8 using while loop.
#include<stdio.h>

int main(){
    int i = 1;
    int n;
    int product = 1;
    printf("Enter the value of n of which you want the factorial:");
    scanf("%d", &n);
    while(i <= n){
        product *= i;
        i++;
    }
    printf("The factorial of %d is %d\n", n, product);
    return 0;
}