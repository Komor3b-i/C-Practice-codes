#include <stdio.h>

void insertArrayElements(int arr[], int *n, int v, int p) {
    if (p < 0 || p > *n) {
        printf("Invalid position!\n");
        return;
    }
    for (int i = *n; i > p; i--) {
        arr[i] = arr[i - 1];
    }
    arr[p] = v;
    (*n)++;
}

int main() {
    int n, p, v;
    char choice;


    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n + 1]; 

 
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

 
   do{
    printf("Enter the integer to insert: ");
    scanf("%d", &v);


    printf("Enter the position (0 to %d) to insert: ", n);
    scanf("%d", &p);

    insertArrayElements(arr, &n, v, p);


    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Do you want to continue? Enter('1') ");
        scanf(" %c", &choice);
}while(choice == '1');
    return 0;
}
