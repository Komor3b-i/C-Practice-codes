#include <stdio.h>

void deletenum(int arr[], int *n, int num) {
    int target = 0;

    for (int i = 0; i < *n; i++) {
        if (arr[i] == num) {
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

int main() {
    int n, num;
    char choice;

    
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

  
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }


    do{
	
        printf("Enter the integer to delete: ");
        scanf("%d", &num);
        deletenum(arr, &n, num);

    
        printf("Array:\n");
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");

        printf("Continue deleting? press ('1')");
        scanf(" %c", &choice); 
    }while (choice == '1');

    return 0;
}
