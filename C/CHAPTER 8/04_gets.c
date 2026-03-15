// fgets() is a function which can be used to receive a multi-word string.
// gets() -----> buffer overflow problem.
// A buffer is a fixed-size block of memory used to store data (like an array).
// When you try to store more data than the buffer size, extra data overflows into nearby memory.

#include<stdio.h>

int main(){
    char st[30];
    printf("Enter the string here:");
    fgets(st, 30, stdin);
    // The entered string is stored in st!

    // printf("%s", st);     //Just below line........Hey
    printf("You have entered:");
    puts(st);                //One line gap..........Hey
    printf("Hey\n");         //for gets only printf -----> same line & puts -------> one line below.

    return 0;
}
