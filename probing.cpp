#include <stdio.h>

#define TABLE_SIZE 7

int hash(int key, int attempt) {
    return (key + attempt) % TABLE_SIZE;
}

int quadraticProbing(int pos, int count) {
    return pos + count * count;
}

void insert(int key, int hashtable[], int choice) {
    int pos = hash(key, 0);
    int count = 1;

    while (hashtable[pos] != 0) {
        if (choice == 1) {
            pos = (pos + 1) % TABLE_SIZE; // Linear Probing
        } else if (choice == 2) {
            pos = quadraticProbing(pos, count); // Quadratic Probing
        }
        count++;
    }

    hashtable[pos] = key;

    printf("Hashtable contents:");
    for (int i = 0; i < TABLE_SIZE; i++) {
        printf(" %d", hashtable[i]);
    }
    printf("\n");
}

int main(void) {
    int hashtable[TABLE_SIZE] = {0};
    int key, choice;

    printf("Choose probing method:\n");
    printf("1. Linear Probing\n");
    printf("2. Quadratic Probing\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    do {
        printf("Enter integer (0 to exit): ");
        scanf("%d", &key);
        if (key != 0) {
            insert(key, hashtable, choice);
        }
    } while (key != 0);

    return 0;
}

