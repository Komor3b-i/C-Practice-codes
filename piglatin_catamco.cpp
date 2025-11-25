#include <stdio.h>
#include <string.h>

int is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void piglatin(char *word) {
    int i, len;
    char first_letter;

    len = strlen(word);
    first_letter =(word[0]);

    if (is_vowel(first_letter)) {
        printf(" % say", word);
    } else {
        for (i = 1; i < len; i++) {
            if (is_vowel(word[i])) {
                printf(" %s% cay", &word[i], first_letter);
                break;
            }
        }
        if (i == len) {
            printf(" % say", word);
        }
    }
}

int main() {
    char sentence[1000];
    char *word, *token;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    token = strtok(sentence, " \n");

    while (token != 0) {
        piglatin(token);
        token = strtok(0, " \n");
    }

    printf("\n");

    return 0;
}

