// Create a program that determines if a number is odd or even.
 #include<stdio.h>
 #include<math.h>

 int main(){
    int n;

    printf("Enter the number here:");
    scanf("%d", &n);

    if((n % 2) == 0){
        printf("%d is an even number\n", n);
    }
    else{
        printf("%d is an odd number\n", n);
    }
    return 0;
 }