// Write your own version of strcpy function from <string.h>
#include<stdio.h>

int mystrlen(char str[]){
    int i = 0;
    char c = str[i];
    while(c != '\0'){
        c = str[i];
        i++;
    }
    int count = i - 1;  // Since it count null character ('\0') also......
    return count;
}
void mystrcpy(char target[], char source[]){
    for (int i = 0; i < mystrlen(source); i++)
    {
        target[i] = source[i];
    }
    target[mystrlen(source)] = '\0';  // terminates the null character '\0'
    
}

int main(){
    char source[] = "IITIAN";
    char target[30];
    mystrcpy(target, source); // target now contains IITIAN
    printf("%s %s\n", source, target);

    return 0;
}
