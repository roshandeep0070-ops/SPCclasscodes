#include <stdio.h>

int main() {
    // Different ways to initialize a 2D array:
    int table1[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int table2[2][3] = {0, 0, 0, 1, 1, 1};

    // User Input and Output for 3x3 2D Array
    int arr[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Enter arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nPrinting the 3x3 Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
