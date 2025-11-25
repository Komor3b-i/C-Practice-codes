#include <stdio.h>

int leapYear(int year) {
     if (year % 4 == 0) {
        return 1;
    } else {
        return 0;
    }
}

void getTheNewYearDay(int year) {
    const char *days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    int numDays;
    int firstDay;

    numDays = 364;
    numDays %= 7;

    firstDay = leapYear(year) ? (numDays + 1 ) % 7 : numDays;

    printf("The New Year in the year %d is %s\n", year, days[firstDay]);

    if (leapYear(year)) {
        printf("%d is a leap year\n", year);
    } else {
        printf("%d is not a leap year\n", year);
    }
}
void fridayThe13(int year) {
    char *months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    int month;
    for (month = 1; month <= 12; month++) {
        
        int dayOfTheWeek = (13 + (month - 1) * 26 / 10 + year % 100 + year % 100 / 4 + year / 100 / 4 - 2 * year / 100 + 77) % 7;

        if (dayOfTheWeek == 5) {
            
            printf("Friday the 13th:%s 13th, %d\n", months[month-1], year);
        }
    }
}
int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    getTheNewYearDay(year);
    fridayThe13(year);
    return 0;
}
