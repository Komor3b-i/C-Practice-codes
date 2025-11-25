#include <stdio.h>

// Function to perform binary search on a sorted array
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1; // Element not found
}

// Function to perform sequential search on an array
int sequentialSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1; // Element not found
}

int main() {
    int numbers[10];
    int target;
    char choice;

    printf("Enter 10 numbers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    do {
        printf("Enter the number to search for using binary search: ");
        scanf("%d", &target);

        // Binary search
        int binaryResult = binarySearch(numbers, 10, target);
        if (binaryResult != -1) {
            printf("Binary Search: Element found at index %d\n", binaryResult);
        } else {
            printf("Binary Search: Element not found\n");
        }

        printf("Enter the number to search for using sequential search: ");
        scanf("%d", &target);

        // Sequential search
        int sequentialResult = sequentialSearch(numbers, 10, target);
        if (sequentialResult != -1) {
            printf("Sequential Search: Element found at index %d\n", sequentialResult);
        } else {
            printf("Sequential Search: Element not found\n");
        }

        printf("Do you want to search again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    return 0;
}

