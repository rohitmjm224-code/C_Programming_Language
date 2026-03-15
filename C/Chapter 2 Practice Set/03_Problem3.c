#include<stdio.h>

int main(){
    int a;

    printf("Enter the value of a:");
    scanf("%d", &a);
    
    if (a % 97 == 0)
        printf("%d is divisible by 97\n", a);
    else 
        printf("%d is not divisible by 97\n", a);

    return 0;
}