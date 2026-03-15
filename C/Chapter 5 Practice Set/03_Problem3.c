// Write a function to calculate force of attraction on a body of mass ‘m’ exerted by earth. Consider g = 9.8m/s^2

#include<stdio.h>
float force(float);
float force(float m){
    if(m < 0){
        return -1;
    }
    return (9.8 * m);
}

int main(){
    float mass;
    printf("Enter the value of mass in kg:");
    scanf("%f", &mass);
    float result = force(mass);
    if(result == -1){
        printf("Please enter the positive value of mass\n");
    }
    else{
        printf("Force of attraction on a body of mass %.3f kg exerted by earth is %.3f N\n", mass, result);
    }
    
    return 0;
}