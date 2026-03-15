#include<stdio.h>

int main(){
    // int cgpa[] = {9, 8, 8}; // arrays can be initialized while declaration
    // for(int i = 0; i < 3; i++){
    //     printf("Cgpa of student %d is %d\n", i + 1, cgpa[i]);
    // }

    float marks[] = {33, 40};
    for(int i = 0; i < 2; i++){
        printf("Marks of student %d is %.2f\n", i + 1, marks[i]);
    }
    return 0;
}