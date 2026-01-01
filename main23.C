#include<stdio.h>

int main()

{
    int rows = 3, cols = 3;
    int a[3][3] = {
        {2, 4, 1},
        {3, 5, 4},
        {8, 2, 6}
    };
    int transpose[3][3];

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            transpose[j][i] = a[i][j];
        }
    }  

    printf("The transpose matrix of an array:\n");
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}