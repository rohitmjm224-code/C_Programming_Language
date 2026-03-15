/*
Create a program to create a simple calculator that uses a switch statement to perform basic arithmetic 
operations like addition, subtraction, multiplication, and division.
*/

#include<stdio.h>

int main(){
    float a, b;
    char op;
    
    printf("Enter the first value:");
    scanf("%f", &a);
    printf("Enter an operator (+, -, *, /):");
    scanf(" %c", &op);
    printf("Enter the second value:");
    scanf("%f", &b);

    switch(op){
        case '+':
        printf("Result = %.2f\n", a + b);
        break;

        case '-':
        printf("Result = %.2f\n", a - b);
        break;

        case '*':
        printf("Result = %.2f\n", a * b);
        break;

        case '/':
        if(b != 0){
            printf("Result = %.2f\n", a / b);
        }
        else{
            printf("Division by Zero is Not Defined!\n");
        }
        break;

        default:
        printf("Invalid Opeartor\n");
    }

    return 0;
}