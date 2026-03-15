#include<stdio.h>

int main(){
    float a, b, c, d,e, percentage;
    printf("Enter full marks of exam:");
    scanf("%f", &d);
    printf("Enter the marks of subject_1:");
    scanf("%f", &a);
    printf("Enter the marks of subject_2:");
    scanf("%f", &b);
    printf("Enter the marks of subject_3:");
    scanf("%f", &c);

    e = (d/3) * (0.33);

    percentage = ((a + b + c) * 100)/(d);

    // To pass, a student requires a total of 40% and at least 33% in each subject.
    if (percentage >= 40 && a >= e && b >= e && c >= e){
        printf("Result : Pass\n");
    }
    else{
        printf("Result : Fail\n");
    }
    return 0;
}