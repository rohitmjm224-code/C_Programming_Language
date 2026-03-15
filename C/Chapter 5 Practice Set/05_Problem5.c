// What will the following line produce in a C program:
#include <stdio.h>

int main()
{
    int a = 4;
    int x = ++a; // increment first then use (i.e. a ---> 5 and x ---> 5)
    int y = a++; // use first then increment (i.e. y ---> 5 as a ---> 5 from previous and then a ---> 6 in this step.)
    printf("%d %d %d \n", a, x, y);
    return 0;
}
// Therefore Output :6 5 5
