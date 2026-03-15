#include<stdio.h>

int main(){
    int ch;
    FILE *ptr;
    ptr = fopen("harry.txt", "r");

    while(1){
        ch = fgetc(ptr);
        // when all the content of a file has been read break the loop!
        if(ch == EOF){
            break;
        }
        printf("%c", ch);
    }
    fclose(ptr);

    return 0;
}