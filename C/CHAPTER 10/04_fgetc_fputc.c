#include<stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("harry.txt", "a"); // ["r"] when getc otherwise ["w", "a"] when putc.........
    // char c = fgetc(ptr);  // used to read a character from file
    // printf("%c\n", c);
    putc('c', ptr);  // used to write character 'c' to the file
    return 0;
}