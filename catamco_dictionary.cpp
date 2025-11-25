#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ENTRIES 100

struct Dictionary {
    char letter[50];
    char word[50];
    char wordType[20];
    char description[100];
};

void insertWord(struct Dictionary dictionary[], int *size) {
    if (*size >= MAX_ENTRIES) {
        printf("Dictionary is full. Cannot add more entries.\n");
        return;
    }

    printf("Enter letter, word, type, and description: ");
    scanf("%s %s %s %[^\n]", dictionary[*size].letter, dictionary[*size].word,
          dictionary[*size].wordType, dictionary[*size].description);

    (*size)++;
    printf("Entry added successfully.\n");
}

void search(const struct Dictionary dictionary[], int size) {
    char searchLetter[50];
    printf("Enter letter to search: ");
    scanf("%s", searchLetter);

    int found = 0;

    for (int i = 0; i < size; ++i) {
        if (strcasecmp(dictionary[i].letter, searchLetter) == 0) {
            printf("Letter: %s, Word: %s, Type: %s, Description: %s\n",
                   dictionary[i].letter, dictionary[i].word,
                   dictionary[i].wordType, dictionary[i].description);
            found = 1;
        }
    }

    if (!found) {
        printf("No entries found for the letter '%s' in the dictionary.\n", searchLetter);
    }
}

int compare(const void *a, const void *b) {
    return strcasecmp(((struct Dictionary *)a)->letter, ((struct Dictionary *)b)->letter);
}

void display(const struct Dictionary dictionary[], int size) {
    if (size == 0) {
        printf("Dictionary is empty.\n");
        return;
    }

    struct Dictionary sortedDictionary[MAX_ENTRIES];
    memcpy(sortedDictionary, dictionary, sizeof(struct Dictionary) * size);
    qsort(sortedDictionary, size, sizeof(struct Dictionary), compare);

    printf("Dictionary Entries (Sorted A-Z):\n");
    for (int i = 0; i < size; ++i) {
        printf("Letter: %s, Word: %s, Type: %s, Description: %s\n",
               sortedDictionary[i].letter, sortedDictionary[i].word,
               sortedDictionary[i].wordType, sortedDictionary[i].description);
    }
}

int main() {
    struct Dictionary dictionary[MAX_ENTRIES];
    int size = 0;
    char choice;

    do {
        printf("\nDictionary Program\n");
        printf("1. Insert \n");
        printf("2. Search \n");
        printf("3. Display Dictionary\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice) {
            case '1':
                insertWord(dictionary, &size);
                break;
            case '2':
                search(dictionary, size);
                break;
            case '3':
                display(dictionary, size);
                break;
            case '4':
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Please enter a valid option.\n");
        }

    } while (choice != '4');

    return 0;
}

