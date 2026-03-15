#include<stdio.h>

int main(){
    int a, b, sum;
    printf("Enter the value of a:");
    scanf("%d", &a);

    printf("Enter the value of b:");
    scanf("%d", &b);

    sum = a + b;

    printf("The value of a is %d, the value of b is %d and the sum is %d\n",a, b, sum);
    // Modulus operator (%) is used to get the remainder.
    printf("The remainder when a is divided by b is %d\n", a%b);

    // This does not work for exponentiation in C.
    // int a^b;

    return 0;
}

