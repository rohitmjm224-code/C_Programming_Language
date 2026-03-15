// Sum of term of fibonacci sequence upto a'th term using defining function.

#include<stdio.h>
// fibonacci sequence
// 0, 1, 1, 2, 3, 5, 8, 13, 21, 34,......
// fibonacci(n) = fibonacci(n - 1) + fibonacci(n - 2)
int fibonacci(int);
int fibonacci(int n){
    if(n == 1){
        return 0;
    }
    else if(n == 2){
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int sum(int);
int sum(int n){
    int s = 0;
    for (int i = 1; i <= n; i++)
    {
        s += fibonacci(i);
    }
    return s;
    
}


int main(){
    int a;
    printf("Enter the value of 'a' upto which you want the sum of fibonacci sequence:");
    scanf("%d", &a);
    int result = sum(a);
    printf("The sum of %d terms of fibonacci sequence is %d\n", a, result);
    
    return 0;
}