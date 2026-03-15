// Create a program to calculate the absolute value of a given integer using ternary operator.

#include<stdio.h>

int main(){
    int num, abs;
    printf("Enter the integer here:");
    scanf("%d",&num);

    // Ternary Operator(for finding absolute value of an integer)
    abs = (num < 0) ? - num : num;
    printf("The absolute value of %d is %d\n", num, abs);
    
    return 0;
}