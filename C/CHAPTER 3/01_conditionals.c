#include<stdio.h>

int main(){
    int age;

    printf("Enter your age:");
    scanf("%d", &age);

    if (age > 10){
        printf("We are inside if\n");
        printf("Your age is greater than 10\n");
    }
    else if (age == 10){
        printf("Your age is 10\n");
    }
    else{
        printf("We are inside else\n");
        printf("Your age is smaller than 10\n");
    }

    return 0;
}