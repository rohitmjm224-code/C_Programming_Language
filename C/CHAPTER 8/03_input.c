#include<stdio.h>
// Array size >= length of string + 1
int main(){
    char st[4];
    printf("Enter any string here:\n");
    scanf("%3s", st);
    printf("You had entered:\n%3s", st);
    return 0;
}