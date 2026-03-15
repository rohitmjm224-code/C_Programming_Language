#include<stdio.h>

int main(){
    char ch;
    printf("Enter the character:");
    scanf("%c", &ch);
    printf("The ASCII value of character is %d\n", ch); // ASCII - American Standard Code for Information Interchange.
    if (ch >= 97 && ch <= 122){                         // ASCII value for a to z is 97 to 122.
        printf("This character is in lowercase.\n");    // ASCII value for A to A is 65 to 90.
    }
    else{
        printf("This character is not in lowercase.\n");
    }
    return 0;
}