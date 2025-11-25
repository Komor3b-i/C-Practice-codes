#include <stdio.h>

void fridayThe13(int year) {
    char *months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    int month;
    for (month = 1; month <= 12; month++) {
        // Use Zeller's congruence to find the day of the week
        int dayOfTheWeek = (13 + (month - 1) * 26 / 10 + year % 100 + year % 100 / 4 + year / 100 / 4 - 2 * year / 100 + 77) % 7;

        if (dayOfTheWeek == 5) {
            // If the day of the week is Friday, print the month and year
            printf("%s 13th, %d\n", months[month-1], year);
        }
    }
}
int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    fridayThe13(year);
    return 0;
}
