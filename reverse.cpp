#include <stdio.h>

// Function to reverse an array
void reverseArray(int arr[], int length) {
    int start = 0;
    int end = length - 1;
    
    while (start < end) {
        // Swap elements at start and end
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        
        start++;
        end--;
    }
}

int main() {
    int array[10];

    printf("Enter 10 integer values for the array:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &array[i]);
    }

    printf("Original Array:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", array[i]);
    }

    // Call the function to reverse the array
    reverseArray(array, 10);

    printf("\nReversed Array:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
