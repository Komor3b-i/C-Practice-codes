#include <stdio.h>
#include <stdlib.h>

// Function to swap two integers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to generate permutations using John-Trotter technique
void generatePermutationsJohnTrotter(int *arr, int n) {
    int i = 0;
    while (i < n) {
        printf("%d ", arr[i]);
        if (i % 2 == 0) {
            swap(&arr[0], &arr[i]);
        } else {
            swap(&arr[i], &arr[n - 1]);
        }
        i++;
    }
    printf("\n");
}

// Function to generate permutations using lexicographic order
void generatePermutationsLexicographic(int *arr, int n) {
    int i, j, k;
    while (1) {
        // Find the largest index j such that a[j] < a[j+1]
        for (j = n - 2; j >= 0; j--) {
            if (arr[j] < arr[j + 1]) {
                break;
            }
        }
        if (j == -1) // If no such index is found, all permutations have been generated
            break;
        
        // Find the largest index k such that a[j] < a[k]
        for (k = n - 1; k > j; k--) {
            if (arr[k] > arr[j]) {
                break;
            }
        }

        // Swap a[j] and a[k]
        swap(&arr[j], &arr[k]);

        // Reverse the sequence from a[j+1] up to and including the final element a[n-1]
        for (i = j + 1, k = n - 1; i < k; i++, k--) {
            swap(&arr[i], &arr[k]);
        }

        // Print the permutation
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}

int main() {
    int n, choice;

    // Input the value of n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Allocate memory for the array
    int *arr = (int *)malloc(n * sizeof(int));

    // Initialize the array with numbers from 1 to n
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    // Input the choice
    printf("Choose permutation technique:\n");
    printf("1. John-Trotter technique\n");
    printf("2. Lexicographic order\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Generate permutations based on choice
    printf("Permutations:\n");
    switch (choice) {
        case 1:
            generatePermutationsJohnTrotter(arr, n);
            break;
        case 2:
            generatePermutationsLexicographic(arr, n);
            break;
        default:
            printf("Invalid choice.\n");
            break;
    }

    // Free dynamically allocated memory
    free(arr);

    return 0;
}
