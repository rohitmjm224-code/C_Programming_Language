/*Write a structure capable of storing date. Write a function to compare those
dates.
*/
#include<stdio.h>

struct Date{
    int dd;
    int mm;
    int yyyy;
};
// definition of comparision function...
int compare(struct Date d1, struct Date d2){

    if((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
        return 0;
    }
    if(d1.yyyy > d2.yyyy){
        return 1;
    }
    if(d1.yyyy < d2.yyyy){
        return -1;
    }
    if(d1.mm > d2.mm){
        return 1;
    }
    if(d1.mm < d2.mm){
        return -1;
    }
    if(d1.dd > d2.dd){
        return 1;
    }
    if(d1.dd < d2.dd){
        return -1;
    }
    return 0;

}

int main(){
    struct Date d1, d2;

    printf("Enter first date (dd/mm/yyyy):");
    scanf("%d/%d/%d", &d1.dd, &d1.mm, &d1.yyyy);
    printf("Enter second date (dd/mm/yyyy):");
    scanf("%d/%d/%d", &d2.dd, &d2.mm, &d2.yyyy);

    int result = compare(d1, d2);
    if(result == 1){
        printf("%02d/%02d/%d comes after %02d/%02d/%d\n", d1.dd, d1.mm, d1.yyyy, d2.dd, d2.mm, d2.yyyy);
    }
    else if(result == -1){
        printf("%02d/%02d/%d comes before %02d/%02d/%d\n", d1.dd, d1.mm, d1.yyyy, d2.dd, d2.mm, d2.yyyy);
    }
    else{
        printf("%02d/%02d/%d and %02d/%02d/%d is same day\n", d1.dd, d1.mm, d1.yyyy, d2.dd, d2.mm, d2.yyyy);
    }
    
    return 0;
}