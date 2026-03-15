// Create a program to find if the given number is even or odd using ternary operator.

#include<stdio.h>

int main(){
    int num;
    printf("Enter the Number:");
    scanf("%d", &num);

    // Ternary Operator(for even & odd checking):
    (num % 2 == 0) ? printf("%d is an Even Number\n", num) : printf("%d is an Odd Number\n", num);
    
    return 0;
}
