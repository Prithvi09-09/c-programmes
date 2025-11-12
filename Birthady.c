#include <stdio.h>

int main() {
    int day, month, year, age, cyear, cday, cmonth;
    printf("Enter current date (dd mm yyyy): ");
    scanf("%d%d%d", &cday, &cmonth, &cyear);
    printf("Enter date of birthdd mm yyyy): ");
    scanf("%d%d%d", &day, &month, &year);
    age = cyear - year;
    month = cmonth - month;
    day = cday - day;
    if (day < 0) {
        day += 30;
        month--;
    }
    if (month < 0) {
        month += 12;
        age--;
    }
    printf("You are %d years, %d months and %d days old.\n", age, month, day);
    return 0;
}