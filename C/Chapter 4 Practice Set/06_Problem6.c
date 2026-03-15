/*
Write a program to implement program 5 using ‘for’ and ‘do-while’ loop.
*/

// Problem 5 Using for_loop.
#include<stdio.h>

int main(){
    int a, i;
    int sum = 0;
    printf("Enter the value of a upto which you want the sum:");
    scanf("%d", &a);
    for(i = 0; i <= a; i++){
        sum += i;
    }
    printf("The sum of first %d natural number is %d\n", a, sum);

    return 0;
}



// Problem 5 Using do_while_loop.
// #include<stdio.h>

// int main(){
//     int i = 0;
//     int sum = 0;
//     int a;
//     printf("Enter the value of a upto which you want the sum:");
//     scanf("%d", &a);
//     do{
//         sum += i;
//         i++;
//     }while(i <= a);
//     printf("The sum of first %d natural number is %d\n", a, sum);

//     return 0;
// }