#include<stdio.h>

int main(){
    float a = 9;
    int b = 2;
    float c = a/b;
    int d = 6.7;
    float e = 8;
    int k = 3.0/9;
    printf("The value of a/b is %f\n",c);
    printf("The value of d is %d\n", d); // float 6.7 is demoted to 6
    printf("The value of e is %f\n", e); // int value 8 is promoted to 8.000000
    printf("The value of k is %d\n", k);
    return 0;
}