#include<stdio.h>
#include<math.h>

int main(){
    float radius, area;

    printf("Enter the radius of circle:");
    scanf("%f", &radius);

    area = M_PI * radius * radius;

    printf("Area of circle with radius %f is %f\n",radius,area);

    return 0;
}




// #include<stdio.h>
// #include<math.h>

// int main(){
//     float radius, height, volume;

//     printf("Enter the radius of cylinder:");
//     scanf("%f", &radius);
//     printf("Enter the height of cylinder:");
//     scanf("%f", &height);

//     volume = M_PI * radius * radius * height;

//     printf("Volume of cylinder with radius %f and height %f is %f\n",radius,height,volume);

//     return 0;
// }