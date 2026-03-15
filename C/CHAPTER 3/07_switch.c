#include<stdio.h>
// This type of helpful to solve question like, Write a program to find grade of a student given his marks.
int main(){
    int a;
    printf("Enter the value of a:");
    scanf("%d", &a);

    switch(a){
        case 1:
            printf("You entered 1\n");
            break;
        case 2:
            printf("You entered 2\n");
            break;
        case 3:
            printf("You entered 3\n");
            break;
        case 4:
            printf("You entered 4\n"); 
            break;
        default:
            printf("Nothing matched\n");
    
    }
    return 0;
}