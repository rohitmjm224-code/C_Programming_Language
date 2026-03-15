// Quick Quiz: Write a program to demonstrate the usage of free() with malloc().
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    int* ptr;
    scanf("%d", &n);
    ptr = (int*) malloc(n * sizeof(int));
    // int arr[n];  // Not allowed in C
    ptr[0] = 3;
    free(ptr);  //memory of ptr is released.
    printf("%d\n", ptr[0]);

    return 0;
}