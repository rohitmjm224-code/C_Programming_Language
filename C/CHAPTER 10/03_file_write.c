#include <stdio.h>

int main()
{
    FILE *fptr;
    // fptr = fopen("harry1.txt", "w");  -----> Erase all and print the given item.
    fptr = fopen("harry1.txt", "a");  // -----> all remain same only some part added using this.
    int num = 432;
    fprintf(fptr, "%d", num);
    fclose(fptr);

    return 0;
}