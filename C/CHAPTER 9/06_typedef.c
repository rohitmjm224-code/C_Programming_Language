// Syntax: typedef existing_type new_name;

#include<stdio.h>
#include<string.h>

typedef struct employee{
    int code;
    float salary;
    char name[10];
} emp;

int main(){
    // typedef int iitian;
    // iitian a = 2000;
    // printf("The value of a is %d\n", a);

    // typedef struct employee emp; --------> when we use normal struct employee function.......

    emp e1;
    emp* ptr1 = &e1;

    e1.code = 102;
    e1.salary = 2000;
    strcpy(e1.name, "IITIAN");

    printf("The code is:%d\nThe salary is:%.2f\nThe name is:%s\n", e1.code, e1.salary, e1.name);
    printf("\n");
    printf("The code is:%d\nThe salary is:%.2f\nThe name is:%s\n", ptr1 -> code, ptr1 -> salary, ptr1 -> name);


    
    return 0;
}