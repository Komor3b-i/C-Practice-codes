#include <stdio.h>

void convertToBinary(int num) {
    if (num > 1)
        convertToBinary(num / 2);
    printf("%d", num % 2);
}

void convertToOctal(int num) {
    if (num > 7)
        convertToOctal(num / 8);
    printf("%d", num % 8);
}

void convertToHexadecimal(int num) {
    if (num > 0) {
        convertToHexadecimal(num / 16);
        int remainder = num % 16;
        if (remainder < 10)
            printf("%d", remainder);
        else
            printf("%c", 'A' + remainder - 10);
    }
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Decimal: %d\n", num);
    printf("Binary: ");
    convertToBinary(num);
    printf("\n");
    printf("Octal: ");
    convertToOctal(num);
    printf("\n");
    printf("Hexadecimal: ");
    convertToHexadecimal(num);
    printf("\n");

    return 0;
}

