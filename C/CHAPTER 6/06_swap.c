#include<stdio.h>
void swap(int *a, int *b);
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int x, y;
    printf("Enter the value of 'x':");
    scanf("%d", &x);
    printf("Enter the value of 'y':");
    scanf("%d", &y);
    
    swap(&x, &y);
    printf("After swapping the value of x becomes %d and the value of y becomes %d\n", x, y);

    return 0;
}