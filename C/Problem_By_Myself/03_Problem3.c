// MORE GENERAL FORM OF PROBLEM 8 CHAPTER 7_PRACTICE_SET.
#include <stdio.h>

int main() {
    int k, p;

    printf("Enter number of elements: ");
    scanf("%d", &k);

    int mul[k];   // Variable Length Array (C99)

    printf("\nEnter %d elements:\n", k);
    for (int i = 0; i < k; i++) {
        scanf("%d", &mul[i]);
    }

    printf("\nYou entered:\n");
    for (int i = 0; i < k; i++) {
        printf("%d ", mul[i]);
    }
    printf("\n");
    printf("\nEnter the value as 'p' upto which you want the multiplication table of all elements of array:");
    scanf("%d", &p);

    int arr[k][p];
    
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < p; j++)
        {
            arr[i][j] = mul[i] * (j + 1);
        }  
    }

    for (int i = 0; i < k; i++)
    {
        printf("\nThe multiplication table of %d is:\n", mul[i]);
        for (int j = 0; j < p; j++)
        {
            printf("%d\n", arr[i][j]);
        }  
        printf("\n");
    }

    return 0;
}
