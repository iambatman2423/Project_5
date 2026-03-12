#include <stdio.h>

void negativeElements() {
    int n;
    printf("\nQ1: Negative Elements in 1D Array");
    printf("Enter the array's size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array's elements:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Negative elements: ");
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
}

void largestIn2D() {
    int rows, cols;
    printf("\nQ2: Largest Element in 2D Array\n");
    printf("Enter the array's row size: ");
    scanf("%d", &rows);
    printf("Enter the array's column size: ");
    scanf("%d", &cols);

    int arr[rows][cols];
    printf("Enter array's elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    int max = arr[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    printf("The largest element is: %d\n", max);
}

void transpose2D() {
    int size;
    printf("\n--- Q3: Transpose of 2D Array ---\n");
    printf("Enter the array's row & column size: ");
    scanf("%d", &size);  

    int arr[size][size];
    printf("Enter array's elements:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Transpose of the matrix:\n");
    for (int j = 0; j < size; j++) {
        for (int i = 0; i < size; i++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void sumRowColumn() {
    int rows, cols;
    printf("\nQ4: Sum of Elements in Row & Column\n");
    printf("Enter the array's row size: ");
    scanf("%d", &rows);
    printf("Enter the array's column size: ");
    scanf("%d", &cols);

    int arr[rows][cols];
    printf("Enter array's elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    int rowNum, colNum;
    printf("Enter row number: ");
    scanf("%d", &rowNum);
    if (rowNum >= 0 && rowNum < rows) {
        printf("Elements of row %d: ", rowNum);
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            printf("%d", arr[rowNum][j]);
            if (j < cols - 1) printf(", ");
            rowSum += arr[rowNum][j];
        }
        printf("\nThe sum of row %d: %d\n", rowNum, rowSum);
    } else {
        printf("Invalid row number!\n");
    }

    printf("Enter column number: ");
    scanf("%d", &colNum);
    if (colNum >= 0 && colNum < cols) {
        printf("Elements of column %d: ", colNum);
        int colSum = 0;
        for (int i = 0; i < rows; i++) {
            printf("%d", arr[i][colNum]);
            if (i < rows - 1) printf(", ");
            colSum += arr[i][colNum];
        }
        printf("\nThe sum of column %d: %d\n", colNum, colSum);
    } else {
        printf("Invalid column number!\n");
    }
}

int main() {
    negativeElements();
    largestIn2D();
    transpose2D();
    sumRowColumn();
    return 0;
}