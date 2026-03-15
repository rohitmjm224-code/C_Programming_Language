// THIS PROGRAM TAKE INPUT OF ELEMENTS OF ARRAY FROM USER.
#include<stdio.h>

int main(){
    int k;

    printf("Enter number of elements: ");
    scanf("%d", &k);

    int mul[k];   // Variable Length Array (C99)

    printf("\nEnter %d elements:\n", k);
    for (int i = 0; i < k; i++) {
        scanf("%d", &mul[i]);
    }

    printf("\nYou entered:\n");
    for (int i = 0; i < k; i++) {
        printf("%d\n", mul[i]);
    }
    return 0;
}