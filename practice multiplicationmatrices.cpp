#include <stdio.h>

void multiplymatrix(int mat1[3][3], int mat2[3][3], int result[3][3]){
	for(int i= 0; i < 3; i++){
		for(int j=0; j< 3; j++){
			result[i][j] = 0;
			for(int k=0; k < 3; k++){
				result[i][j] += mat1[i][k] * mat2 [k][j];
			}
		}
	}
}

int main(){
	int matrix1[3][3];
	int matrix2[3][3];
	int result[3][3];
	
	for (int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("Enter Matrix 1 at row %d, column %d :", i+1, j+1);
			scanf("%d", &matrix1[i][j]);
		}
	}
	printf("\n");
	for (int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("Enter Matrix 2 at row %d, column %d :", i+1, j+1);
			scanf("\n%d", &matrix2[i][j]);
		}
	}

printf("Display Matrix 1:\n");
	for (int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("%d ", matrix1[i][j]);
		}
			printf("\n");
	}
printf("Display Matrix 2:\n");
	for (int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("%d ", matrix2[i][j]);
		}
		printf("\n");
	}

multiplymatrix(matrix1, matrix2, result);

printf("Display multiplication of matrix 1 and 2:\n");
	for (int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			printf("%d ", result[i][j]);
		}
			printf("\n");
	}
	
	return 0;
	
}











