/*
Write a program to take string as an input from the user using %c and %s confirm
that the strings are equal.
*/
#include<stdio.h>

int main(){
    int n;
    printf("Enter the value of n as how many character you want to enter plus one:");
    scanf("%d", &n);
    char str[n];
    // scanf("%s", str);
    printf("Enter the string that you want to display:");
    for (int i = 0; i < (n - 1); i++)
    {
        scanf(" %c", &str[i]); // little space before %c for ignoring blank space.
        //fflush(stdin);  //-------> This works as not counting the enter as input [in windows]......
    }
    str[n-1] = '\0';
    
    printf("You have entered :%s\n", str);
    
    return 0;
}