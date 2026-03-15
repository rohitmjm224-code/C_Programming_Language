// Write a function and pass the value by reference.
#include<stdio.h>

void change_to_hundred_times(int*);

void change_to_hundred_times(int* n){
    *n = *n * 100;
}

int main(){
    int y;
    printf("Enter the value of y:");
    scanf("%d", &y);
    
    printf("The value of y is %d\n", y);
    change_to_hundred_times(&y);
    printf("The value of y is %d\n", y);
    return 0;
}