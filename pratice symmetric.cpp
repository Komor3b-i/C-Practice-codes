#include <stdio.h>

int symmetrical(int mat[3][3]){
	for(int i = 0; i < 3; i++){
		for(int j = 0; j < 3; j++){
			if(mat[i][j] != mat[j][i]){
				return 0;
			}
		}
	}
	return 1;
}
int main(){
int matrix[3][3];	
	
	printf("Enter the integer value of the 3x3 matrix\n");
for(int i = 0; i < 3; i++){
	for(int j = 0; j < 3; j++){
		printf("Enter the integer for row %d, column %d:\n", i + 1, j + 1);
		scanf("%d",&
		matrix[i][j]);
	}
}
if(symmetrical(matrix)){
printf("The Matrix is Symmetrical");
}else{
	printf("The Matrix is not Symmetrical");
}
return 0;
}
