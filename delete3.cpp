#include <stdio.h>

void multiplicationmatrix(int mat1[3][3], int mat2[3][3], int result[3][3]){
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			result[i][j] = 0;
			for(int k = 0; k < 3; k++){
				result[i][j] += mat1[i][k] * mat2[k][j];
			}
		}
	}
	
}
int main(){
	int matrix1[3][3];
		int matrix2[3][3];
		int matrixresult[3][3];
		
		printf("Enter the 3x3 Matrix1 integers:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("Enter integer at row %d, column %d : ", i+1,j+1);
			scanf("%d", &matrix1[i][j]);
		}
		}

printf("Enter the 3x3 Matrix2 integers:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("Enter integer at row %d, column %d : ", i+1,j+1);
			scanf("%d", &matrix2[i][j]);
		}
		}
	printf("Display matrix1:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("%d |", matrix1[i][j]);
		}
		printf("\n");
		}
			printf("Display matrix2:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("%d |", matrix2[i][j]);
		}
		printf("\n");
		}
	multiplicationmatrix(matrix1, matrix2, matrixresult);
		
		printf("Multiplication of matrices:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("%d |", matrixresult[i][j]);
		}
		printf("\n");
		}
		return 0;
	}

		
