// Repeat problem 7 for a custom input given by the user.
#include<stdio.h>

int main(){
    int l, m, n, p;
    
    printf("Enter the value of l:");
    scanf("%d", &l);
    printf("Enter the value of m:");
    scanf("%d", &m);
    printf("Enter the value of n:");
    scanf("%d", &n);
    printf("Enter the value as 'p' upto which you want the multiplication table of l, m, n:");
    scanf("%d", &p);
    
    int arr[3][p];
    
    int mul[] = {l, m, n};
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < p; j++)
        {
            arr[i][j] = mul[i] * (j + 1);
        }  
    }

    for (int i = 0; i < 3; i++)
    {
        printf("The multiplication table of %d is:\n", mul[i]);
        for (int j = 0; j < p; j++)
        {
            printf("%d\n", arr[i][j]);
        }  
        printf("\n");
    }
    return 0;
}