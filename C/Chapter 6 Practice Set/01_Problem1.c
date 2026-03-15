// 🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨🚨
/*
Write a program to print the address of a variable. Use this address to get the
value of the variable.
*/
#include <stdio.h>

// Function that works using pointer
void display(int *p)
{
    printf("Address of the variable is %p\n", (void *)p);
    printf("Value at that address is %d\n", *p);
}

int main(void)
{
    int a;

    printf("Enter an integer value: ");
    scanf("%d", &a);

    // Passing address of a to the function
    display(&a);

    return 0;
}
