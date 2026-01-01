#include <stdio.h>

int main()

{

    int matrix[3][3] = {
        {2, 7, 1},
        {3, 5, 4},
        {8, 9, 6}
    };
    
    int rowNum, colNum;
    int rowSum = 0, colSum = 0;

    printf("Enter row number: ");
    scanf("%d", &rowNum);

    printf("Elements of row %d: ", rowNum);
    for (int j = 0; j < 3; j++) {
        printf("%d", matrix[rowNum][j]);
        rowSum += matrix[rowNum][j];
        if (j < 2) printf(", "); 
    }
    printf("\nThe sum of a row %d: %d\n\n", rowNum, rowSum);

    printf("Enter column number: ");
    scanf("%d", &colNum);

    printf("Elements of column %d: ", colNum);
    for (int i = 0; i < 3; i++) {
        printf("%d", matrix[i][colNum]);
        colSum += matrix[i][colNum];
        if (i < 2) printf(", "); 
    }
    printf("\nThe sum of column %d: %d\n", colNum, colSum);

    return 0;
}