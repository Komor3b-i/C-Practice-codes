#include <stdio.h>


void print(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void selectionSort(int arr[], int size) {
    int i, j, minIndex, temp;
    
    for (i = 0; i < size-1; i++) {
  
        minIndex = i;
        
        
        for (j = i+1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
  
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
        print(arr,size);
    }
}



int main() {
    int size;


    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];

  
    printf("Enter %d integers for the array:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Original array: \n");
    print(arr, size);
    selectionSort(arr, size);
    printf("Sorted array: \n");
    print(arr, size);

    return 0;
}

