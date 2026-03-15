#include<stdio.h>

int main(){
    int marks[5];

    printf("Enter the marks of 5 students:");

    for(int i = 0; i < 5; i++){
        scanf("%d", &marks[i]);
    }
    for(int i = 0; i < 5; i++){
        printf("Marks of student %d is %d\n", i + 1, marks[i]);
    }
    // CONTIGUOUS BLOCKS IN MEMORY.(Gap between them of fixed interval.)
    for(int i = 0; i < 5; i++){
        printf("The address of marks at index %d is %u\n", i, &marks[i]);
    }
    
    return 0;
}