#include <stdio.h>
#include <stdlib.h>

void josephus(int *person, int n, int k, int *index, int pass) {

    if (n == 1) {
        printf("Survivor : %d\n",person[0]);
        return;
    }

 
    *index = (*index + k) % n;

    printf("Elimination pass: %d, Eliminate the person at position %d\n", pass, person[*index]);

    for (int i = *index; i < n - 1; ++i) {
        person[i] = person[i + 1];
    }
    josephus(person, n - 1, k, index, pass + 1);
}

int main() {
    int n = 7; 
    int k = 3;
    k--; 
    int index = 1; 

    int *person = (int *)malloc(n * sizeof(int));

    for (int i = 1; i <= n; i++) {
        person[i - 1] = i;
    }

    printf("Elimination Passes:\n");
    josephus(person, n, k, &index, 1);


    return 0;
}

