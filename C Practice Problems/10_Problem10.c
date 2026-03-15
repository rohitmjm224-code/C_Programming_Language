// Create a program to swap two numbers.

#include<stdio.h>

int main(){
    float a, b, temp;
    a = 3.14;
    b = 2.45;

    // functioning of swapping.......[IMPORTANT TO REMEMBER]
    temp = a;
    a = b;
    b = temp;

    printf("After swapping %.2f and %.2f becomes %.2f and %.2f respectively\n", 3.14, 2.45, a, b);

    return 0;
}