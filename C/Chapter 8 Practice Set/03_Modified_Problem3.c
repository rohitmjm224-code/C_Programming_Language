// MY MESSUP OF PROBLEM_3_CHAPTER_8......


// #include<stdio.h>

// int count_str_char_1(char str[]){
//     int i = 0;
//     char c = str[i];
//     while(c != '\0'){
//         c = str[i];
//         i++;
//     }
//     int count = i - 1;  // Since it count null character ('\0') also.......
//     return count;
// }

// int count_str_char_2(char str[]){
//     int i = 0;
//     char c = str[i];
//     while(c != '\0'){
//         c = str[i];
//         i++;
//     }
//     int count = i - 2;  // Since it count null character ('\0') and \n as character also......
//     return count;
// }

// int main(){
//     int n;
//     printf("Enter the value of n such that either it is one more than length of string you enter or more than that:");
//     scanf("%d", &n);


//     char str[n];
//     printf("Enter the string here:");
//     fgets(str, n, stdin);
//     printf("Length of the string is:%d\n", count_str_char_1(str));

//     return 0;
// }



// ______________________________________________________________________________


// SOLUTION BY CHATGPT......
// #include <stdio.h>

// int count_str_char_1(char str[]){
//     int i = 0;
//     char c = str[i];
//     while (c != '\0') {
//         c = str[i];
//         i++;
//     }
//     return i - 1;
// }

// int count_str_char_2(char str[]){
//     int i = 0;
//     char c = str[i];
//     while (c != '\0') {
//         c = str[i];
//         i++;
//     }
//     return i - 2;
// }

// /* NEW FUNCTION: decides which one to use */
// int count_string(char str[]){
//     int i = 0;

//     while (str[i] != '\0') {
//         if (str[i] == '\n') {
//             return count_str_char_2(str);
//         }
//         i++;
//     }
//     return count_str_char_1(str);
// }

// int main(){
//     int n;

//     printf("Enter the value of n such that either it is one more than length of string you enter or more than that: ");
//     scanf("%d", &n);

//     getchar();   // 🔹 consume leftover newline

//     char str[n];

//     printf("Enter the string here: ");
//     fgets(str, n, stdin);

//     printf("Length of the string is: %d\n", count_string(str));

//     return 0;
// }



// ______________________________________________________________________________________________________//


// SOLUTION BY CHATGPT............
#include <stdio.h>

/* Correct counting function */
int count_string(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

int main(){
    int n;

    printf("Enter the value of n such that either it is two more than length of string you enter or more than that:");
    scanf("%d", &n);

    if (n <= 1) {
        printf("Invalid input\n");
        return 0;
    }

    getchar();   // consume leftover newline

    char str[n];

    printf("Enter the string here: ");
    fgets(str, n, stdin);

    /* 🔹 Detect truncation */
    int i = 0;
    int newline_found = 0;

    while (str[i] != '\0') {
        if (str[i] == '\n') {
            newline_found = 1;
            str[i] = '\0';   // remove newline
            break;
        }
        i++;
    }

    if (!newline_found && i == n - 1) {
        printf("Invalid input: n is smaller than string length\n");

        /* clear remaining input */
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
        return 0;
    }

    printf("Length of the string is: %d\n", count_string(str));
    return 0;
}
