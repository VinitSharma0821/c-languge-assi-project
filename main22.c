#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int max;
    
    printf("Enter row size: ");
    scanf("%d", &rows);
    printf("Enter column size: ");
    scanf("%d", &cols);

    int a[rows][cols];

    printf("\nEnter elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    max = a[0][0];

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }

    printf("\nlargest element is: %d\n", max);

    return 0;
}