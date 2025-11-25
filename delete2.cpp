#include <stdio.h>

int symmetrical(int mat[3][3]){
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			if(mat[i][j] != mat[j][i]){
				return 0;
			}
		}
	}
	return 1;
}
int main (){
	int matrix[3][3];
	
printf("Enter the 3x3 Matrix integers:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("Enter integer at row %d, column %d : ", i+1,j+1);
			scanf("%d", &matrix[i][j]);
		}
		}
		printf("Display matrix:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("%d |", matrix[i][j]);
		}
		printf("\n");
		}
			printf("Display Transpose:\n");
	for(int i = 0; i < 3 ; i++){
		for(int j = 0 ; j < 3; j++){
			printf("%d |", matrix[j][i]);
		}
		printf("\n");
		}
		if(symmetrical (matrix)){
			printf("The Matrix is Symmetrical");
		}else{
			printf("The Matrix is NOT Symmetrical");
		}
		return 0;
}
