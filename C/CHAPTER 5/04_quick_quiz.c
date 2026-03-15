#include<stdio.h>
#include<math.h>

int main(){
    float side, s;

    printf("Enter the length of sides of the square:");
    scanf("%f", &side);

    s = pow(side, 2);
    

    printf("The area of square is %.2f\n", s);
    
    return 0;
}