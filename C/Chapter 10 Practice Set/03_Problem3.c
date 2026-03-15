/*
Write a program to read a text file character by character and write its content
twice in separate file.
*/

#include<stdio.h>

int main(){
    int ch;
    FILE *ptr;
    FILE *ptr2;

    ptr = fopen("harry2.txt", "r");
    ptr2 = fopen("harry3.txt", "a");

    while(1){
        ch = fgetc(ptr);
        // when all the content of a file has been read break the loop!
        if(ch == EOF){
            break;
        }
        else{
            fprintf(ptr2, "%c", ch);
            fprintf(ptr2, "%c", ch);
            printf("%c", ch);
        }
    }
    fclose(ptr);

    return 0;
}