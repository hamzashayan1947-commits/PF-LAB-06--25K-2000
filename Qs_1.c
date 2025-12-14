#include <stdio.h>

int main()
{
    int days = 0, i = 0, total_amount = 100, daily_saving = 1;
    while (i < total_amount)
    {
        i = i + daily_saving;
        daily_saving = daily_saving + 1;
        days = days + 1;
    }
    printf("It will take %d days to reach or exceed $%d.\n", days, total_amount);
    return 0;
}
