// Write a program to print multiplication table of 10 in reversed order.
#include<stdio.h>

int main(){
    int n, b;
    int a = 10;
    printf("Enter the value of n from where you want table of 10 in reversed order:");
    scanf("%d", &n);
    int i = n;

    while(i > 0){
        b = (a * i);
        printf("%d X %d = %d\n", a, i, b);
        i--;
    }
    return 0;
}