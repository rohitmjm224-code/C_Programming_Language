// Write a program containing a function which reverses the array passed to it.
#include<stdio.h>

void printArray(int a[], int n){
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void printReverse(int a[], int n){
    for (int i = 0; i < n/2; i++)
    {
        int temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }
}

int main(){
    int arr[] = {1, 2, 3, 4, 5, 6};

    printf("Original Array is:");
    printArray(arr, 6);

    printReverse(arr, 6);

    printf("Reversed Array is:");
    printArray(arr, 6);

    return 0;
}






// GENERAL CONCEPT OF SWAPPING TWO VARIABLES....
/*
a, b
temp = a;
a = b;
b = temp;
b, a
*/


