#include <stdio.h>
void insertArrayElements(int arr[], int *n, int v) {
    int i = *n - 1; 
    while (i >= 0 && arr[i] > v) {
        arr[i + 1] = arr[i];
        i--;
    }

    arr[i + 1] = v; 
    (*n)++;
}

void deletenum(int arr[], int *n, int v) {
    int target = 0;

    for (int i = 0; i < *n; i++) {
        if (arr[i] == v) {
            target = 1;

          
            for (int j = i; j < *n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            (*n)--;
            i--;
        }
    }

    if (!target) {
        printf("Number not found in the array.\n");
    }
}
int display(int arr[], int n){
	  
    printf("Array after the operation:");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}
int main() {
    int n, p, v;
    int ans;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int arr[n + 1]; 
    printf("Enter %d integers:", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
   do{
   	printf("\nArray Insert and Delete Menu:\n");
   	printf("Press 1, to Insert\n");
   	printf("Press 2, to Delete\n");
    printf("Press 3, to Exit the program\n");
    printf("Enter choice of operation: ");
    scanf("%d", &ans);
    switch(ans){
	case 1:
    printf("\nEnter integer to insert: ");
    scanf("%d", &v);
    insertArrayElements(arr, &n, v);
    display(arr, n);
    printf("\nThe size of the array is: %d \n", n);
    break;
    case 2:
    	printf("\nEnter integer to delete: ");
    	scanf("%d", &v);
    	deletenum(arr, &n, v);
    	display(arr, n);
    	 printf("\nThe size of the array is: %d ", n);
    	break;
    case 3:
    	printf("Exiting program");
    	break;
    default :
    	printf("Invalid");
    		
}
}while(ans != 3);
    return 0;
}
