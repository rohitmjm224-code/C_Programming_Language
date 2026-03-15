#include<stdio.h>

int main(){
    float celsius,fahrenheit;
    printf("Enter the temperature in celsius:");
    scanf("%f", &celsius);

    fahrenheit = ((9.0/5.0)*celsius + 32);

    printf("%f degree celsius is equal to %f degree fahrenheit.\n",celsius, fahrenheit);
    return 0;
}