#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main()
{
    struct employee e1; // creating a structure variable
    strcpy(e1.name, "harry");
    e1.code = 100;
    e1.salary = 71.22;
    
    struct employee *ptr;
    ptr = &e1;

    // now we can print structure elements using:
    // printf("%d\n%s\n%f\n", (*ptr).code, (*ptr).name, (*ptr).salary);   //(*ptr) ----> dereference of pointer.

    // ARROW OPERATOR{ -> }  [ptr -> code] same as [(*ptr).code]
    printf("%d\n%s\n%f\n",ptr -> code, ptr -> name, ptr -> salary);

    return 0;
}

