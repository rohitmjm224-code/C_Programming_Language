// Write a program to count the occurrence of a given character in a string.

#include<stdio.h>
#include<string.h>

int main(){
    char c = 'i';
    int count = 0;
    char str[] = "iitian";
    
    for (int i = 0; i < strlen(str); i++)
    {
        if(str[i] == c){
            count++;
        }
    }

    printf("The number of character %c in string %s is %d\n", c, str, count);

    return 0;
}



