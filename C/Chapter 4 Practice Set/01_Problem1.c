// Write a program to print multiplication table of a given number n.
#include<stdio.h>

int main(){
    int n, b, c;
    int i = 1;
    printf("Enter the value of n of which you want table:");
    scanf("%d", &n);
    printf("Enter the value of c upto which you want multiplication table:");
    scanf("%d", &c);
    while(i <= c){
        b = (n * i);
        printf("%d X %d = %d\n", n, i, b);
        i++;
    }
    return 0;
}

