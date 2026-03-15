// PRE_INCREMENT_OF_VARIABLES.
// a is incremented first ---> a = 5
// AND then new value is used in x
// Output: a = 5 and x = 5


#include<stdio.h>

int main(){
    int a = 4;
    int x = ++a;             
    printf("%d %d\n", a, x); 
    return 0;                
} 



// SAME YOU CAN DO WITH PRE_AND_POST_DECREMENT.



// POST_INCREMENT_OF_VARIABLES.
// current value of a is used
// then a is incremented ---> a = 5
// Output: a = 5 and x = 4


// #include<stdio.h>

// int main(){
//     int a = 4;
//     int x = a++;
//     printf("%d %d\n", a, x);
//     return 0;
// }