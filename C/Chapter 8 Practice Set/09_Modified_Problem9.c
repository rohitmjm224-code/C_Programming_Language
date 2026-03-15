// Write a program to check whether a given character is present in a string or not.

#include<stdio.h>
#include<string.h>

int main(){
    char c = 'i';
    int contains = 0;
    int count = 0;
    char str[] = "iitian";
    
    for (int i = 0; i < strlen(str); i++)
    {
        if(str[i] == c){
            contains = 1;
            break;
        }
    }
    for (int i = 0; i < strlen(str); i++)
    {
        if(str[i] == c){
            count++;
        }
    }
    if(contains){
        printf("Yes it contains %c in %s\n", c, str);
    }
    else{
        printf("Does not contains %c in %s\n", c, str);
    }
    printf("The number of character %c in string %s is %d\n", c, str, count);

    return 0;
}