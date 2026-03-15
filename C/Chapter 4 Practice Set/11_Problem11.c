// USING WHILE LOOP.

#include<stdio.h>

int main(){
    int i = 2;
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    int not_prime = 0;
    if(n < 0){
        printf("INVALID INPUT\n");
    }
    else if(n == 0 || n == 1){
        printf("%d is not prime\n", n);
    }
    else{
    while(i < n){
        if ((n % i == 0) && n != 2)
        {
            not_prime = 1;
            break;
        }
        else
        {
            not_prime = 0;
        }
        i++;
    }
    if(not_prime)
    {
        printf("%d is not prime\n", n);
    }
    else{
        printf("%d is prime\n", n);
    }
}
    return 0;
}

// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ //

// // USING DO WHILE LOOP.

// #include<stdio.h>

// int main(){
//     int i = 2;
//     int n;
//     printf("Enter the value of n:");
//     scanf("%d", &n);
//     int not_prime = 0;
//     if(n < 0){
//         printf("INVALID INPUT\n");
//     }
//     else if(n == 0 || n == 1){
//         printf("%d is not prime\n", n);
//     }
//     else{
//     do{
//         if((n % i == 0) && n != 2){
//             not_prime = 1;
//             break;
//         }
//         else{
//             not_prime = 0;
//         }
//         i++;
//     }while(i < n);
//     if(not_prime)
//     {
//         printf("%d is not prime\n", n);
//     }
//     else{
//         printf("%d is prime\n", n);
//     }
// }
//     return 0;
// }