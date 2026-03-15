#include<stdio.h>

int main(){
    for (int i = 0; i < 15; i++)
    {
        printf("i is %d\n", i);
        if(i == 5){
            break;   // 🚫 exit the loop now!
            // continue; // ⏩️ skip this iteration now!
        }
    }

    printf("for loop is done!\n");

    return 0;
}

// OUTPUT(Of Above Code):[👉 i = 5 IS printed because printf runs before break.]
/*
i is 0
i is 1
i is 2
i is 3
i is 4
i is 5
for loop is done!
*/

// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ //

// #include<stdio.h>

// int main(){
//     for (int i = 0; i < 15; i++)
//     {
//         if(i == 5){
//             break;   // exit the loop now!
//             // continue; // skip this iteration now!
//         }
//         printf("i is %d\n", i);
//     }

//     printf("for loop is done!\n");

//     return 0;
// }

// OUTPUT(Of Above Code):[👉 i = 5 is NOT printed because break happens first.]
/*
i is 0
i is 1
i is 2
i is 3
i is 4
for loop is done!
*/





