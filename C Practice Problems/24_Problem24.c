/*
Create a program that categorize a person into different age groups:
Child -> below 13
Teen -> below 20
Adult -> below 60
Senior-> above 60
*/

#include<stdio.h>

int main(){
    float age;

    printf("Enter your age here:");
    scanf("%f", &age);

    if(age <= 0){
        printf("INVALID INPUT: Age cannot be zero or negative!\n");
    }
    else{
        if(age > 0 && age < 13){
            printf("Age Group: Child\n");
        } 
        else if(age >= 13 && age < 20){
            printf("Age Group: Teen\n");
        } 
        else if(age >= 20 && age < 60){
            printf("Age Group: Adult\n");
        } 
        else{
            printf("Age Group: Senior\n");
    } 
}
    
    return 0;
}