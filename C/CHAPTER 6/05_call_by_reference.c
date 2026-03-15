#include<stdio.h>

int sum(int*, int*);
int sum(int* a, int* b){
    *a = 6;
    return *a + *b;
}

int main(){
    int m, n;
    printf("Enter the value of 'm':");
    scanf("%d", &m);
    printf("Enter the value of 'n':");
    scanf("%d", &n);
    // sum remains same in both call_by_value and call_by_reference but value of introduced value change.
    printf("The sum of m and n is %d\n",sum(&m, &n));
    printf("The value of m is %d\n", m);
    
    return 0;
}
