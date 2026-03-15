// Write a program to count the occurrence of a given character in a string.

#include<stdio.h>
#include<string.h>

int main(){
    char c;
    char str[30];
    int count = 0;

    printf("Enter the string here:");
    fgets(str, 30, stdin);
    printf("You have entered:");
    puts(str);

    printf("Enter the character whose number of occurence you want in the string:");
    scanf(" %c", &c);

    // remove newline added by fgets
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++)
    {
        if(str[i] == c){
            count++;
        }
    }

    printf("The number of character %c in string %s is %d\n", c, str, count);

    return 0;
}


// _______________________________________________________________________________________________ //


// ctrcspn() --------> String Complement Span(length/count)..............

// strcspn(const char *s1, const char *s2)
// Returns the index of the first character in s1 that matches any character in s2.

// strcspn(str, "\n")
// “Find the position of the first newline \n in str.”

// str[strcspn(str, "\n")] = '\0';  ------> This replace the \n by \0
// Example:
// h e l l o \n \0 becomes h e l l o \0 \0 after applying str[strcspn(str, "\n")] = '\0';


