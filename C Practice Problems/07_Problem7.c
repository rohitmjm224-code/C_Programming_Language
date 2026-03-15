// Create a program to print the area of a square by inputting its side length.
 #include<stdio.h>
 
 int main(){
    int side;
    printf("Enter the side length of square:");
    scanf("%d", &side);
    
    printf("The area of square is: %d\n", side * side);
    return 0;
 }