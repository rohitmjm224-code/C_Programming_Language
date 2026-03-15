/*
Define variables for storing a user's first name, last name, and age using appropriate naming conventions and
then display them.
*/
#include<stdio.h>

int main(){
    char first_name[10] = "Birju";
    char last_name[10]  = "Mahajan";
    int age             = 25;

    printf("The name of user is %s %s and his age %d\n", first_name, last_name, age);

    return 0;
}