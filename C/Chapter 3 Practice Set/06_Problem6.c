#include<stdio.h>

int main(){
    int a, b, c, d;

    printf("Enter the value of a:");
    scanf("%d", &a);

    printf("Enter the value of b:");
    scanf("%d", &b);

    printf("Enter the value of c:");
    scanf("%d", &c);

    printf("Enter the value of d:");
    scanf("%d", &d);

    if(a > b && a > c && a > d){
        printf("%d is greater than %d,%d,%d\n",a, b, c, d);
    }

    else if(b > a && b > c && b > d){
        printf("%d is greater than %d,%d,%d\n",b, a, c, d);
    }

    else if(c > a && c > a && c > d){
        printf("%d is greater than %d,%d,%d\n",c, a, b, d);
    }

    else{
        printf("%d is greater than %d,%d,%d\n",d, a, b, c);
    }
    return 0;
}