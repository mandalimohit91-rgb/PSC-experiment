// Name     : Mohit Mandali
// Roll No  : IT098
// Division : F2
#include <stdio.h>

int main() {
    int total_days, years, months, days;

    printf("Enter total number of days: ");
    scanf("%d", &total_days);

    years = total_days / 360;          // 12 months * 30 days = 360 days
    months = (total_days % 360) / 30;
    days = (total_days % 360) % 30;

    printf("Years: %d, Months: %d, Days: %d\n", years, months, days);

    return 0;
}
