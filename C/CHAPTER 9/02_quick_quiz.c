/*
Quick Quiz: Write a program to store the details of 3 employees from user defined data.
Use the structure declared above.
*/
#include<stdio.h>


struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e1, e2, e3;

    printf("Enter the name of 1st employee:");
    scanf("%9s", e1.name);

    printf("Enter the code of 1st employee:");
    scanf("%d", &e1.code);

    printf("Enter the salary of 1st employee:");
    scanf("%f", &e1.salary);
    printf("\n");
    printf("The name of 1st employee is:%s\nHis code is:%d\nHis salary is:%.2f\n", e1.name, e1.code, e1.salary);
    
    printf("\n");    

    printf("Enter the name of 2nd employee:");
    scanf("%9s", e2.name);

    printf("Enter the code of 2nd employee:");
    scanf("%d", &e2.code);
    
    printf("Enter the salary of 2nd employee:");
    scanf("%f", &e2.salary);
    printf("\n");
    printf("The name of 2nd employee is:%s\nHis code is:%d\nHis salary is:%.2f\n", e2.name, e2.code, e2.salary);
    
    printf("\n");    

    printf("Enter the name of 3rd employee:");
    scanf("%9s", e3.name);

    printf("Enter the code of 3rd employee:");
    scanf("%d", &e3.code);
    
    printf("Enter the salary of 3rd employee:");
    scanf("%f", &e3.salary);
    printf("\n");
    printf("The name of 3rd employee is:%s\nHis code is:%d\nHis salary is:%.2f\n", e3.name, e3.code, e3.salary);

    return 0;

}