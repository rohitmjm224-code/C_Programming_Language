// CHARACTER POINTER

#include<stdio.h>

int main(){
    char i = 'A';
    char *j = &i; // j is a pointer pointing to i (j is a character pointer)
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);

    printf("The value at address j is %d\n", *j);
    printf("The value at address j is %d\n", *(&i));
    return 0;
}


//-------------------------------------------------------------------------------------------------------//


// FLOAT POINTER

// #include<stdio.h>

// int main(){
//     float i = 'A';
//     float *j = &i; // j is a pointer pointing to i (j is a float pointer)
//     printf("The address of i is %p\n", &i);
//     printf("The address of i is %p\n", j);

//     printf("The value at address j is %f\n", *j);
//     printf("The value at address j is %f\n", *(&i));
//     return 0;
// }

