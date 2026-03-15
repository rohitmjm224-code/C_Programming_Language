// Write a program to sum first ten natural numbers using while loop.
#include<stdio.h>

int main(){
    int a;
    int i = 0;
    int sum = 0;
    printf("Enter the value of a upto which you want the sum:");
    scanf("%d", &a);
    while(i <= a){
        sum += i;
        i++;
    }
    printf("The sum of first %d natural number is %d\n", a, sum);

    return 0;
}