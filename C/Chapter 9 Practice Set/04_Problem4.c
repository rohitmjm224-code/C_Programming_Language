// Write a program to illustrate the use of arrow operator → in C.

#include<stdio.h>

typedef struct emp{
    int salary;
    float score;
} Employee;


int main(){
    
    Employee e1;
    Employee* ptr1 = &e1;
    // ptr1 = &e1;
   
    // (*ptr1).salary = 56;
    ptr1 -> salary = 56;

    // (*ptr1).score = 24;
    ptr1 -> score = 24;

    printf("The salary of employee is %d and its score is %.2f\n", ptr1 -> salary, ptr1 -> score);

    return 0;
}