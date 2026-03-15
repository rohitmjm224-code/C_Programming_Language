/*
Write a program using function to print the following pattern (first n lines)
🌞
🌞 🌞
🌞 🌞 🌞
*/
#include <stdio.h>

int main()
{ 
    int n;
    printf("Enter the number of line of pattern you want:");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        // This loop runs from 0 to n - 1
        // if i = 0 ---> print 1 sun
        // if i = 1 ---> print 3 suns
        // if i = 2 ---> print 5 suns
        // and so on 
        // no_of_suns = (2*i + 1)

        // This for loop prints (2*i + 1) suns
        for (int j = 0; j < 2 * i + 1; j++){
            printf("🌞 ");
        }

        // This printf prints a new line
        printf("\n");
    }
    return 0;
}
