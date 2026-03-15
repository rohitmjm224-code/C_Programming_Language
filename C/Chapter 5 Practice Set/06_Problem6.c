// Write a recursive function to calculate the sum of first ‘n’ natural numbers.
#include<stdio.h>
// sum(n) = 1 + 2 + 3 + 4 + ....... + (n - 1) + (n)
// sum(n) = sum(n - 1) + (n)
int sum(int);
int sum(int n){
    if(n == 1){
        return 1;
    }
    return sum(n - 1) + n;
}

int main(){
    int a;
    printf("Enter the value 'a' upto which you want the sum of natural numbers:");
    scanf("%d", &a);
    int result = sum(a);
    if(result == -1){
        printf("Please enter the positive value of 'a'\n");
    }
    else{
        printf("The sum of first %d term of natural numbers is %d\n", a, result);
    }
    
    return 0;
}