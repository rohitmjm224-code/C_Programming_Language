/*
Create a program to Based on a student's score, categorize as "High", "Moderate", or "Low" using the ternary
operator (e.g., High for scores > 80, Moderate for 50-80, Low for < 50).
*/
#include<stdio.h>

int main(){
    float score;

    printf("Enter your score here:");
    scanf("%f", &score);

    (score > 80) ? printf("Category : High\n") : (score >= 50 && score <= 80) ? printf("Category : Moderate\n") : printf("Category : Low\n");
    
    return 0;
}