#include<stdio.h>

// '\0' is null character.
int main(){
    // char st[] = {'a', 'b', 'c', '\0'};  
    char st[] = "abc";  // same as doing char st[] = {'a', 'b', 'c', '\0'}; 
    printf("First character is %c\n", st[0]);

    return 0;
}