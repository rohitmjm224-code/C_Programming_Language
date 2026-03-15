#include<stdio.h>
#include<string.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

// function prototype....
void display(struct employee e);

// function definition....
void display(struct employee e){
    printf("Code is:%d\nSalary is:%.2f\nName is:%s\n", e.code, e.salary, e.name);
}

int main(){
    struct employee e1;
    e1.code = 102;
    e1.salary = 2000;
    strcpy(e1.name, "Iitian");

    // call function
    display(e1);

    
    return 0;
}