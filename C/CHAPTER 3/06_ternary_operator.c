#include<stdio.h>

int main(){
    //  conditions ? expression-if-true : expression-if-false
    float a, b;
    printf("Enter the value of a:");
    scanf("%f", &a);

    printf("Enter the value of b:");
    scanf("%f", &b);

    if(a != b){
        a > b ? printf("a is greater than b\n") : printf("b is greater than a\n");
    }
    else{
        printf("a is equal to b\n");
    }
    return 0;
}