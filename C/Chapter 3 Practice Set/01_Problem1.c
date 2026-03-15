#include <stdio.h>

int main()
{
    int a = 10;
    if (a = 11){  // Here a = 11 not a == 11, So a is non zero so it return true and execute the printf function.
        printf("I am 11\n");
    }
    else{
        printf("I am not 11\n");
    }
    return 0;
}


// Output : I am 11
