// _________________________________________GENERAL FORM______________________________________________
#include<stdio.h>

int sum(int, int);
int sum(int a, int b){
    a = 6; // Sum function cannot change 'x' using 'a' because copy of 'x' is provided to sum in 'a'.
    return a + b;
}

int main(){
    int m, n;
    printf("Enter the value of 'm':");
    scanf("%d", &m);
    printf("Enter the value of 'n':");
    scanf("%d", &n);
     // sum remains same in both call_by_value and call_by_reference but value of introduced value change.
    printf("The sum of %d and %d is %d\n", m, n, sum(m, n));
    printf("The value of m is %d\n", m);

    
    return 0;
}

// __________________________________________PARTICULAR FORM_____________________________________________

// #include<stdio.h>

// int sum(int, int);

// int sum(int a, int b){
//     a = 6;
//     return a + b;
// }
// int main(){
//     int x = 1, y = 6;
//     printf("The sum of 1 and 6 is %d\n", sum(x, y));
//     printf("The value of x is %d\n", x);

//     return 0;
// }