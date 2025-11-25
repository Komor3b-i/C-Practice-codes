#include <stdio.h>

#define TABLE_SIZE 7

int hash(int num) {
    return num % TABLE_SIZE;
}

int linearProbing(int pos) {
    return (pos + 1) % TABLE_SIZE;
}

int quadraticProbing(int key, int count) {
    return (key + (count * count)) % TABLE_SIZE;
}

void insert(int key, int hashtable[], int choice) {
    int pos = hash(key);
    int count = 1;

    while (hashtable[pos] != 0) {
        if (choice == 1) {
            pos = linearProbing(pos);
        } else if (choice == 2) {
            pos = quadraticProbing(key, count);
            count++;
        }
         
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
    int key;
	int choice;

    printf("Choose probing method:\n");
    printf("1. Linear Probing\n");
    printf("2. Quadratic Probing\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    do {
    	 printf(" Enter integer (0 to exit) : ");
        scanf("%d", &key);
        if (key != 0) {
            insert(key, hashtable, choice);
        }
    } while (key != 0);

    return 0;
}

