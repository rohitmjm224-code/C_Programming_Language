// Create a program to input name of the person and respond with ”Welcome NAME to Coding World.”
 #include<stdio.h>
 
 int main(){
    char name[20];
    printf("Enter your name here:");
    scanf("%s", name);
    printf("Welcome %s to Coding World\n", name);
    
    return 0;
 }
