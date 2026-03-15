// Write your own version of strlen function from <string.h>
#include<stdio.h>

int count_str_char(char str[]){
    int i = 0;
    char c = str[i];
    while(c != '\0'){
        c = str[i];
        i++;
    }
    int count = i - 1;  // Since it count null character ('\0') also.....
    return count;
}

int main(){
    char str[] = "IITIAN";
    printf("Length of the string is:%d\n", count_str_char(str));
    return 0;
}





// ------------------------------------------------------------------------------------------------------//



// SOLUTION BY CHATGPT...
// #include <stdio.h>

// int count_str_char(char str[]){
//     int i = 0;
//     while (str[i] != '\0') {
//         i++;
//     }
//     return i;
// }

// int main(){
//     char str[50];

//     printf("Enter a string: ");
//     fgets(str, sizeof(str), stdin);

//     // Remove newline added by fgets
//     str[strcspn(str, "\n")] = '\0';

//     printf("Length of the string is: %d\n", count_str_char(str));
//     return 0;
// }
