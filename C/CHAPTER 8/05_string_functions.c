// C provides a set of standard library functions for string manipulation.

#include<stdio.h>
#include<string.h>

int main(){
    char st[12] = "IITIAN";
    char s1[] = "hello";

    // strlen()
    int length = strlen(st); // If you don't use this line then you have to write %lu instead %d.
    printf("%d\n", length); //This not count null character ("\0").

    // strlen()
    char target[30];
    strcpy(target, st);
    printf("%s %s\n", target, st);
    
    // strcat()
    strcat(st, s1); //now st contains "IITIANhello" <no space in between> but s1 remains same.....
    printf("%s %s\n", st, s1);
    
    // strcmp() -----> [concept of ASCII value]
    int a = strcmp("far", "joke"); // Negative value {because far came before first in dictionary}
    int b = strcmp("joke", "far"); // Positive value {because joke came after first in dictionary}
    printf("%d\n", a); // other than -1 is also possible in output.
    printf("%d\n", b); // other than 1 is also possible in output.
    
    return 0;
}