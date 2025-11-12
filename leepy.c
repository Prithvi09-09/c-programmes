#include <stdio.h>

int main() {
    int day, month, year;
    printf("Enter a date (dd mm yyyy): ");
    scanf("%d%d%d", &day, &month, &year);
    if (day >= 1 && day <= 31 && month >= 1 && month <= 12 && year >= 0)
   {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
    {
        printf("%d shi jaara.\n", year);
    }
    else
    {
        printf("%d galat jaara.\n", year);
    }
   }
   else
   {
    printf("Invalid date.\n");
   }

    return 0;
}