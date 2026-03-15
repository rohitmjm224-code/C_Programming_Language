// Write a program with a structure representing a complex number.

#include<stdio.h>

struct complexNo
{
    int real;
    int imaginary;
};

int main(){
    struct complexNo c ={2, 5};
    printf("The complex number is %d + %di\n", c.real, c.imaginary);

    return 0;
}


