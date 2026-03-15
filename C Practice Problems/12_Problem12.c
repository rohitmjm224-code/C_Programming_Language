// Given an integer value, convert it to a floating-point value and print both.

#include<stdio.h>

int main(){
    int number1;
    printf("Enter the value of number:");
    scanf("%d", &number1);

    float number2 = number1;
     
    printf("The number in integer form is %d\n", number1);
    printf("The number in float(decimal) form is %.2f\n", number2);

    // also done by.......
    printf("The number in float(decimal) form is %.2f\n", (float) number1);

    return 0;
}







// ---------------------------------------------------------------------------------------------------//

// NEW PROBLEM DUE TO MISUNDERSTANDING OF QUESTION....[CORRECT SOLUTION]

// #include<stdio.h>

// int main(){
//     int a, b;
//     printf("Enter the first integer:");
//     scanf("%d", &a);
    
//     printf("Enter the second integer:");
//     scanf("%d", &b);

//     float x, y;

//     x = a;
//     y = b;

//     printf("The value of first integer becomes %.2f\n", x);
//     printf("The value of second integer becomes %.2f\n", y);

//     return 0;
// }