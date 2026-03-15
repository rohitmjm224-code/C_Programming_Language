// Quick Quiz: Write a program to print ‘n’ natural numbers in reverse order.
#include<stdio.h>

int main(){
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    for(int i = n; i > 0; i--){  // First n natural numbers in decreasing order.
        printf("The value of i is %d\n", i);
    }
    return 0;
}
