// Create a program to find the minimum of two numbers using ternary operator.

// Syntax of Ternary Operator.
/*
condition ? expression_if_true : expression_if_false;
*/


// SOLUTION FOR MINIMUM VALUE.......
#include<stdio.h>

int main(){
    float a, b, min;

    printf("Enter the value of 'a' here:");
    scanf("%f", &a);
    printf("Enter the value of 'b' here:");
    scanf("%f", &b);

    // Ternary Operator(for minimum value):
    min = a < b ? a : b;
    printf("The minimum of %.2f and %.2f is %.2f\n", a, b, min);

    return 0;
}


// SOLUTION FOR MAXIMUM VALUE........
// #include<stdio.h>

// int main(){
//     float m, n, max;

//     printf("Enter the value of 'm' here:");
//     scanf("%f", &m);
//     printf("Enter the value of 'n' here:");
//     scanf("%f", &n);

//     // Ternary Operator(for maximum value):
//     max = m > n ? m : n;
//     printf("The maximum of %.2f and %.2f is %.2f\n", m, n, max);

//     return 0;
// }
