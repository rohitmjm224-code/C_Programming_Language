// PROGRAM WHICH TAKE ELEMENTS OF 3-D ARRAY AS INPUT AND GIVE OUTPUT AS l X m X n CUBOID.
#include <stdio.h>

int main() {
    int l, m, n;

    printf("Enter the value of l:");
    scanf("%d", &l);
    printf("Enter the value of m:");
    scanf("%d", &m);
    printf("Enter the value of n:");
    scanf("%d", &n);

    int arr[l][m][n];

    printf("Enter %d elements:\n", l * m * n);
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < m; j++) {
            for (int k = 0; k < n; k++) {
                scanf("%d", &arr[i][j][k]);
            }
        }
    }

    printf("\nArray elements:\n");
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < m; j++) {
            for (int k = 0; k < n; k++) {
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}
