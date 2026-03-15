/*
Write a program to generate multiplication table of a given number in text
format. Make sure that the file is readable and well formatted.
*/

#include<stdio.h>

int main(){
    FILE *fptr;
    int num = 7;
    fptr = fopen("table.txt", "w");

    for (int i = 0; i < 10; i++)
    {
        fprintf(fptr, "%d X %d = %d\n", num, (i + 1), num * (i + 1));
    }

    fclose(fptr);

    return 0;
}