#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    // Initialize random number generator
    srand(time(0));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;

    // Print the random number
    printf("Random Number: %d\n", randomNumber);
    
    return 0;
}