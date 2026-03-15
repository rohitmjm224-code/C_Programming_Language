/*
Write a program to calculate the sum of the numbers occurring in the
multiplication table of 8. (consider 8 x 1 to 8 x 10).
*/
#include<stdio.h>

int main(){
    int a = 8;
    int i = 1;
    int n, sum = 0;
    printf("Enter the value of n upto which you want the sum:");
    scanf("%d", &n);
    while(i <= n){
        sum += (a * i);
        i++;
    }
    printf("The sum of first %d of the numbers occurring in the multiplication table of 8 is %d\n", n, sum);
    return 0;
}