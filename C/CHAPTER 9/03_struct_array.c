#include<stdio.h>

struct employee{
    // these are user defined data types !
    int code;
    float salary;
    char name[10];
};
int main(){
    struct employee facebook[100]; // an array of data
    // this is how we can access data
    facebook[0].code = 100;
    facebook[1].code = 101;
    // and so on till facebook[99].code = something.....

    // INITIALIZING STRUCTURES
    // struct employee rohit = {100, 2000, "rohit"};
    // printf("%d %.2f %s\n", rohit.code, rohit.salary, rohit.name);

    return 0;
}



