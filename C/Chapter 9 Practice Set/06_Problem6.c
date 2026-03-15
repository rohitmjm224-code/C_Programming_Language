/*
Create an array of 5 complex numbers created in Problem 5 and display them
with the help of a display function. The values must be taken as an input from
the user.
*/

// USING TYPEDEF......
#include<stdio.h>
typedef struct c{
    int real;
    int imaginary;
}Complex;

void display(Complex c){
    printf("The complex number is %d + %di\n",c.real, c.imaginary);
}


int main(){
    Complex carr[5];
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the real part:");
        scanf("%d", &carr[i].real);
        printf("Enter the imaginary part:");
        scanf("%d", &carr[i].imaginary);
        display(carr[i]);
    }
    
    return 0;
}


// ________________________________________________________________________________________________________//

// WITHOUT USING TYPEDEF.......

// #include<stdio.h>
// struct complexNo{
//     int real;
//     int imaginary;
// };

// void display(struct complexNo c){
//     printf("The complex number is %d + %di\n",c.real, c.imaginary);
// }


// int main(){
//     struct complexNo carr[5];
//     for (int i = 0; i < 5; i++)
//     {
//         printf("Enter the real part:");
//         scanf("%d", &carr[i].real);
//         printf("Enter the imaginary part:");
//         scanf("%d", &carr[i].imaginary);

//         display(carr[i]);
//     }
    
//     return 0;
// }

