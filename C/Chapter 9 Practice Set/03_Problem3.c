/*
Twenty integers are to be stored in memory. What will you prefer- Array or
structure?
*/

/* ANSWER: I perfer Array over structure since there is only same type of variable so it is easy to use Array
,although this is also done by structure also....*/

// USING ARRAY....

#include <stdio.h>

int main() {
    int arr[20];

    printf("Enter 20 integers you want to store:\n");
    for(int i = 0; i < 20; i++){
        scanf("%d", &arr[i]);
    }

    printf("\n");

    printf("You have stored:\n");
    for(int i = 0; i < 20; i++){
        printf("%d\n", arr[i]);
    }

    return 0;
}



// ---------------------------------------------------------------------------------------------------------//



// USING STRUCTURE......

// #include<stdio.h>

// struct numbers{
//     int arr[20];
// };

// int main(){
//     struct numbers n;

//     printf("Enter 20 integers:\n");
//     for (int i = 0; i < 20; i++)
//     {
//         scanf("%d", &n.arr[i]);
//     }

//     printf("You have entered:\n");
//     for (int i = 0; i < 20; i++)
//     {
//         printf("%d\n", n.arr[i]);
//     }

//     return 0;
// }
