/*
Create a program that calculates grades based on marks
A -> above 90%
B -> above 75%
C -> above 60%
D -> above 30%
F -> below 30%
*/

// ASSUME: THERE IS NO NEGATIVE MARKING IN THIS EXAM.

#include<stdio.h>

int main(){
    float n, k;
    printf("Enter your number here:");
    scanf("%f", &n);
    printf("Enter the full marks of exam:");
    scanf("%f", &k);
    
    if(n < 0 || k < 0){
        printf("Please enter the non-negative value of marks!\n");
    }
    else{
        if(n > 0.9 * k && n <= k){
            printf("Grade: A\n");
        }
        else if(n > 0.75 * k && n <= 0.9 * k){
            printf("Grade: B\n");
        }
        else if(n > 0.6 * k && n <= 0.75 * k){
            printf("Grade: C\n");
        }
        else if(n > 0.3 * k && n <= 0.6 * k){
            printf("Grade: D\n");
        }
        else{
            printf("Grade: F\n");
        }
}
    
    return 0;
}