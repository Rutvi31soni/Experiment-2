#include <stdio.h>

int main() {
    int total_days, years, months, days, remaining_days;

    // Input total number of days
    printf("Enter the total number of days: ");
    scanf("%d", &total_days);

    // Calculate years (1 year = 12 * 30 = 360 days)
    years = total_days / 360;
    remaining_days = total_days % 360;

    // Calculate months (1 month = 30 days)
    months = remaining_days / 30;

    // Calculate remaining days
    days = remaining_days % 30;

    // Output the result
    printf("%d Years, %d Months, %d Days\n", years, months, days);

    return 0;
}