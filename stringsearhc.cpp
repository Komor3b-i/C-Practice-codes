#include <stdio.h>
#include <string.h>

void searchStringIndices(const char inputString[], const char searchString[], int indices[], int *count) {
    *count = 0;
    int inputLen = strlen(inputString);
    int searchLen = strlen(searchString);

    for (int i = 0; i < inputLen; i++) {
        if (strncmp(inputString + i, searchString, searchLen) == 0) {
            indices[(*count)++] = i;
        }
    }
}

int main() {
    char inputString[100];
    char searchString[20];

    printf("Enter the main string: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';

    printf("Enter the string to search: ");
    fgets(searchString, sizeof(searchString), stdin);
    searchString[strcspn(searchString, "\n")] = '\0';

    int indices[50];
    int count;

    searchStringIndices(inputString, searchString, indices, &count);

    if (count > 0) {
        for (int i = 0; i < count; i++) {
        	printf("found in index : ");
            for (int j = 0; j < strlen(searchString); j++) {
                printf(" %d", indices[i] + j);
                if (j < strlen(searchString) - 1) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    } else {
        printf("'%s' not found.\n", searchString);
    }

    return 0;
}

