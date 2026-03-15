/*
If S[3] is a 1-D array of integers then *(S+3) refers to the third element:
(i) True.
(ii) False.
(iii) Depends.
*/

#include<stdio.h>

int main(){
    int S[3] = {7, 18, 45};
    // printf("%d\n",*(S + 3));
    return 0;
}


// ANSWER : *(S+3) doesn't refers to the third element of this array because indexing of elements starts from 0.