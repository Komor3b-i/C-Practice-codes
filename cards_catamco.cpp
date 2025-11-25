#include <stdio.h>
#include <stdlib.h>

// Define the structure for a playing card
typedef struct{
    char suit;
    int value;
}card;

int main() {
    card inputCard;

    printf("Enter the suit of the card (C, D, H, S): ");
    scanf("%c", &inputCard.suit);

    while (inputCard.suit != 'C' && inputCard.suit != 'c' &&
           inputCard.suit != 'D' && inputCard.suit != 'd' &&
           inputCard.suit != 'H' && inputCard.suit != 'h' &&
           inputCard.suit != 'S' && inputCard.suit != 's') {
        printf("Invalid suit. Enter a valid suit (C, D, H, S): ");
        scanf("%c", &inputCard.suit);
    }

    printf("Enter the value of the card (1-13): ");
    scanf("%d", &inputCard.value);

    while (inputCard.value < 1 || inputCard.value > 13) {
        printf("Invalid value. Enter a valid value (1-13): ");
        scanf("%d", &inputCard.value);
    }

    printf("\n");
    switch (inputCard.value) {
        case 1:
            printf("Ace");
            break;
        case 2:
            printf("Two");
            break;
        case 3:
            printf("Three");
            break;
        case 4:
            printf("Four");
            break;
        case 5:
            printf("Five");
            break;
        case 6:
            printf("Six");
            break;
        case 7:
            printf("Seven");
            break;
        case 8:
            printf("Eight");
            break;
        case 9:
            printf("Nine");
            break;
        case 10:
            printf("Ten");
            break;
        case 11:
            printf("Jack");
            break;
        case 12:
            printf("Queen");
            break;
        case 13:
            printf("King");
            break;
    }
    printf(" of ");

    switch (inputCard.suit) {
        case 'C':
        case 'c':
            printf("Clubs");
            break;
        case 'D':
        case 'd':
            printf("Diamonds");
            break;
        case 'H':
        case 'h':
            printf("Hearts");
            break;
        case 'S':
        case 's':
            printf("Spades");
            break;
    }

    printf("\n");

    return 0;
}
