/*
Write a program to create an array of k integers and store multiplication table of any integer
n in it.
*/
#include<stdio.h>

int main(){
    int k, n;
    
    printf("Enter the value of 'n' of which you want the multiplication table:");
    scanf("%d", &n);
    
    printf("Enter the value of 'k' upto which you want multiplication table:" );
    scanf("%d", &k);

    int arr[k];

    // Store Multiplication Table in Array.
    for (int i = 0; i < k; i++)
    {
        arr[i] = n * (i + 1);
    }

    // Print multiplication table.
    for (int i = 0; i < k; i++)
    {
        printf("The value of %d X %d = %d\n", n, (i + 1), arr[i]);
    }
    
    return 0;
}