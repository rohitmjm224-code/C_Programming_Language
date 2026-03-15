/*
Write a program to print the value of a variable i by using “pointer to pointer” type
of variable.
*/

#include<stdio.h>

int main(){
    int i;
    printf("Enter the value of i:");
    scanf("%d", &i);
    int* j = &i;
    int** k = &j;
    // printf("The address of i is %p\n", *k);
    printf("The value of i is %d\n", *(*k));
    return 0;
}