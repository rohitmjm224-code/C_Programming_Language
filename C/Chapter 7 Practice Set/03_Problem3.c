/*
Write a program to create an array of 10 integers and store multiplication table of any integer
n in it.
*/
#include<stdio.h>

int main(){
    int arr[10];

    // Store Multiplication Table in Array.
    for (int i = 0; i < 10; i++)
    {
        arr[i] = 5 * (i + 1);
    }

    // Print multiplication table.
    for (int i = 0; i < 10; i++)
    {
        printf("The value of %d X %d = %d\n", 5, (i + 1), arr[i]);
    }
    
    return 0;
}