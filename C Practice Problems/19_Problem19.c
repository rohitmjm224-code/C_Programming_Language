// Create a program that determines if a number is positive, negative, or zero.
 #include<stdio.h>
 
 int main(){
    float n;

    printf("Enter the number here:");
    scanf("%f", &n);

    if(n > 0){
        printf("%f is a positive number\n", n);
    }
    else if(n < 0){
        printf("%f is a negative number\n", n);
    }
    else{
        printf("You have entered zero\n");
    }

    return 0;
 }