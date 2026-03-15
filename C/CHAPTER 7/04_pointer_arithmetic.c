#include<stdio.h>

int main(){
    // POINTER ARITHMETIC USING INTEGER POINTER.
    // int n;

    // printf("Enter the value of n:");
    // scanf("%d", &n);

    // int *ptr = &n;

    // printf("The address of n is %u\n", &n);
    // printf("The address of n is %u\n", ptr);

    // ptr++;

    // printf("The address of n is %u\n", ptr);

//________________________________________________________________________________________________________//

    // POINTER ARITHMETIC USING CHARACTER POINTER.
    char n;
    
    printf("Enter the value of n:");
    scanf("%c", &n);

    char *ptr = &n;

    printf("The address of n is %u\n", &n);
    printf("The address of n is %u\n", ptr);

    ptr++;

    printf("The address of n is %u\n", ptr);
    return 0;
}