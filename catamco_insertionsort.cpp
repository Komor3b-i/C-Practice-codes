#include <stdio.h>


void print(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void insertionSort(int arr[], int size) {
    int i, target, j;
    
    for (i = 1; i < size; i++) {
        target = arr[i];
        j = i - 1;

       
        while (j >= 0 && arr[j] > target) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = target;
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

    printf("\nInsertion Sort:\n");
    printf("Original array: ");
    print(arr, size);
    insertionSort(arr, size);
    printf("Sorted array: ");
    print(arr, size);

    return 0;
}

