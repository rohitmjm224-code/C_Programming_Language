// Write a function to convert Celsius temperature into Fahrenheit.
#include<stdio.h>
float celsius(float);
float celsius(float c){
    return (((9 * c)/5) + 32);
}

int main(){
    float n;
    printf("Enter the value of n:");
    scanf("%f", &n);
    float result = celsius(n);
    printf("%.2f degree celsius is equal to %.2f degree fahrenheit\n:", n, result);
    
    return 0;
}