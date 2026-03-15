// Write a program using recursion to calculate nth element of Fibonacci series.
#include <stdio.h>
// fibonacci sequence
// 0, 1, 1, 2, 3, 5, 8, 13, 21, 34,......
// fibonacci(n) = fibonacci(n - 1) + fibonacci(n - 2)
int fibonacci(int);
int fibonacci(int n)
{
    if (n == 1)
    {
        return 0;
    }
    else if (n == 2)
    {
        return 1;
    }
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main()
{
    int a;
    printf("Enter which term of fibonacci series you want as 'a':");
    scanf("%d", &a);
    int result = fibonacci(a);
    if (a <= 0)
    {
        printf("Please enter the positive value of a\n");
    }
    while (a > 0)
    {
        if (result == 0)
        {
            printf("%d st element of fibonacci series is %d\n", a, result);
        }
        else if (result == 1 && a == 2)
        {
            printf("%d nd element of fibonacci series is %d\n", a, result);
        }
        else if (result == 1 && a == 3)
        {
            printf("%d rd element of fibonacci series is %d\n", a, result);
        }
        else
        {
            printf("%d th element of fibonacci series is %d\n", a, result);
        }
        break;
    }
    return 0;
}