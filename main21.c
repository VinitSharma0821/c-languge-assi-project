#include <stdio.h>

int main() {
    int arr[] = {12, -4, 0, -3, 8, -5, 2};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Output:\n");
    printf("Negative elements from an Array: ");

    int first = 1; 
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) {
            if (!first) {
                printf(", ");
            }
            printf("%d", arr[i]);
            first = 0;
        }
    }

    printf("\n");
    return 0;
}