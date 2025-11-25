#include <stdio.h>
#include <string.h>

int main() {
    char sentence[1000];
    int shift;
    
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    
    printf("Enter the number of shifts: ");
    scanf("%d", &shift);
    
    // Remove the newline character from the end of the sentence
    sentence[strcspn(sentence, "\n")] = '\0';
    
    char *words[1000];
    int word_count = 0;
    
    // Split the sentence into words
    char *word = strtok(sentence, " ");
    while (word != NULL && word_count < 1000) {
        words[word_count++] = word;
        word = strtok(NULL, " ");
    }
    
    // Shift the words and print the rotated sentence
    printf("Rotated sentence: ");
    for (int i = word_count - shift; i < word_count; i++) {
        printf("%s ", words[i]);
    }
    for (int i = 0; i < word_count - shift; i++) {
        printf("%s ", words[i]);
    }
    printf("\n");
    
    return 0;
}

