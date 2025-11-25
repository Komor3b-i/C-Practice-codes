#include <stdio.h>

void reverse(int arr[], int length){
	int start = 0;
	int end = length - 1;
	
	while(start < end){
		int temp = arr[start];
		arr[start] = arr[end];
		arr[end] = temp;
		start++;
		end --;	
}
}

int main (){
	int array[10];
	
	printf("Enter 10 integers: ");
	for(int i = 0; i < 10; i++){
		scanf("%d", &array[i]);
	}
	
	
	printf("\nOriginal Array:");
	for(int i = 0; i < 10; i++){
		printf("%d ",array[i] );
	}
	
	reverse(array, 10);
	
	printf("\nReversed Array:");
	for(int i = 0; i < 10; i++){
		printf("%d ",array[i] );
	}
	
	return 0;
	
}
