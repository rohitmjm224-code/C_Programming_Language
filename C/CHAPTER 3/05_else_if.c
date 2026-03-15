#include<stdio.h>
// if - else if - else ladder.
int main(){
    int age;
    printf("Enter your age:");
    scanf("%d", &age);
    
    if(age > 60){
        printf("You can drive and you are a senior citizen\n");
    }
    else if(age > 40){
        printf("You can drive and you are adult\n");
    }

    else if(age > 18){
        printf("You can drive\n");
    }
   
    else{
        printf("You cannot drive\n");
    }
    return 0;
}
