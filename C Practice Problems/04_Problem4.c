// Create a program to declare two integer variables, assign them values, and display their values.

#include<stdio.h>

int main(){
    int x, y;
    
    printf("Enter the first integer here:");
    scanf("%d", &x);
    printf("Enter the second integer here:");
    scanf("%d", &y);
    printf("The first integer you have entered is %d and second number is %d\n", x, y);

    return 0;
}