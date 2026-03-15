#include<stdio.h>
#include<string.h>

struct employee
{
int code; // This declares a new user defined data type!
float salary;
char name[10];
}; // semicolon is important

int main(){
    struct employee e1, e2;

    e1.code = 101;
    e1.salary = 100;
    strcpy(e1.name, "Rohit");
    printf("%d\n%f\n%s\n", e1.code, e1.salary, e1.name);

    printf("\n");
    
    e2.code = 102;
    e2.salary = 105;
    strcpy(e2.name, "Bishal");
    printf("%d\n%f\n%s\n", e2.code, e2.salary, e2.name);
    
    return 0;
}