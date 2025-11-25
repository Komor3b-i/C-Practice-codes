#include <stdio.h>
#include <ctype.h>
#include <string.h>

void encryptDecrypt(char* texts, int shift, int encryption) {
    int length = strlen(texts);
    for (int i = 0; i < length; i++) {
        char e = texts[i];
        if (isalpha(e)) {
            int base = isupper(e) ? 'A' : 'a';
            int offset = encryption ? shift : -shift;
            e = (((e - base) + offset + 26) % 26) + base;
        }
        texts[i] = e;
    }
}

int main() {
    int shift;
    char choice, message[256];
    while (1) {
        printf("Enter your shift key (it must be a positive integer): ");
        scanf("%d", &shift);
        printf("Enter 'e' to encrypt or 'd' to decrypt: ");
        scanf(" %c", &choice);
        if (choice == 'e') {
            printf("Enter message you would like to encrypt: ");
            scanf(" %[^\n]", message);
            encryptDecrypt(message, shift, 1);
            printf("The encrypted message is: %s\n", message);
        } else if (choice == 'd') {
            printf("Enter message you would like to decrypt: ");
            scanf(" %[^\n]", message);
            encryptDecrypt(message, shift, 0);
            printf("The decrypted message is: %s\n", message);
        } else {
            printf("Invalid Input\n");
        }
        printf("Enter '1' to exit or other keys to continue: ");
        scanf(" %c", &choice);
        if (choice == '1') {
            break;
        }
    }
    return 0;
}

