#include <stdio.h>

void matrixInput(int matrix[][10], int rows, int columns) {
    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void matrixDisplay(int matrix[][10], int rows, int columns) {
    printf("Matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void matrixAddition(int matrix1[][10], int matrix2[][10], int result[][10], int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
}

void matrixSubtraction(int matrix1[][10], int matrix2[][10], int result[][10], int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            result[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }
}

void scalarMultiplication(int matrix[][10], int scalar, int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            matrix[i][j] *= scalar;
        }
    }
}

void matrixTranspose(int matrix[][10], int transpose[][10], int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}

void matrixMultiplication(int matrix1[][10], int matrix2[][10], int result[][10], int rows1, int columns1, int columns2) {
    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < columns2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < columns1; k++) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
}

int main() {
    int matrix1[10][10], matrix2[10][10], result[10][10];
    int rows1, columns1, rows2, columns2;
    int scalar;
    
    printf("Enter the number of rows and columns of matrix 1: ");
    scanf("%d %d", &rows1, &columns1);
    matrixInput(matrix1, rows1, columns1);
    
    printf("Enter the number of rows and columns of matrix 2: ");
    scanf("%d %d", &rows2, &columns2);
    matrixInput(matrix2, rows2, columns2);
    
    printf("Matrix 1:\n");
    matrixDisplay(matrix1, rows1, columns1);
    
    printf("Matrix 2:\n");
    matrixDisplay(matrix2, rows2, columns2);
    
    if (rows1 == rows2 && columns1 == columns2) {
        matrixAddition(matrix1, matrix2, result, rows1, columns1);
        printf("Matrix Addition:\n");
        matrixDisplay(result, rows1, columns1);
        
        matrixSubtraction(matrix1, matrix2, result, rows1, columns1);
        printf("Matrix Subtraction:\n");
        matrixDisplay(result, rows1, columns1);
    } else {
        printf("Matrix addition and subtraction are not possible due to different dimensions.\n");
    }
    
    printf("Enter a scalar value for multiplication: ");
    scanf("%d", &scalar);
    scalarMultiplication(matrix1, scalar, rows1, columns1);
    printf("Matrix 1 after Scalar Multiplication:\n");
    matrixDisplay(matrix1, rows1, columns1);
    
    printf("Enter the number of rows and columns of matrix to transpose: ");
    scanf("%d %d", &rows1, &columns1);
    matrixTranspose(matrix1, result, rows1, columns1);
    printf("Matrix Transpose:\n");
    matrixDisplay(result, columns1, rows1);
    
    if (columns1 == rows2) {
        matrixMultiplication(matrix1, matrix2, result, rows1, columns1, columns2);
        printf("Matrix Multiplication:\n");
        matrixDisplay(result, rows1, columns2);
    } else {
        printf("Matrix multiplication is not possible due to incompatible dimensions.\n");
    }
    
    return 0;
}


