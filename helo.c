
#include <stdio.h>

int main() {
    int days, years, months, remainingDays;

    printf("Enter number of days: ");
    scanf("%d", &days);

    years = days / 365;
    days = days % 365;

    months = days / 30;
    remainingDays = days % 30;

    printf("\nYears: %d", years);
    printf("\nMonths: %d", months);
    printf("\nDays: %d\n", remainingDays);

    return 0;
}
