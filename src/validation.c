#include <stdio.h>

#define DAILY_PLAN 1
#define WEEKLY_PLAN 2
#define MONTHLY_PLAN 3

#define YES 1
#define NO 0
#define RECONNECTION_FEE 5000

int main(void)
{
    int planCode, periods, missed, reconnection;
    char next;

    printf("Enter plan code (1-Daily, 2-Weekly, 3-Monthly): ");
    if (scanf("%d%c", &planCode, &next) != 2 || next != '\n' || planCode < DAILY_PLAN || planCode > MONTHLY_PLAN)
    {
        printf("Rejected: Plan code must be 1, 2 or 3.\n");
        return 1;
    }

    printf("Enter number of periods (1-30): ");
    if (scanf("%d%c", &periods, &next) != 2 || next != '\n' || periods < 1 || periods > 30)
    {
        printf("Rejected: Periods must be a whole number from 1 to 30.\n");
        return 1;
    }

    printf("Missed the last payment? (1=Yes, 0=No): ");
    if (scanf("%d%c", &missed, &next) != 2 || next != '\n' || (missed != YES && missed != NO))
    {
        printf("Rejected: Missed the last payment must be 1 or 0.\n");
        return 1;
    }

    if (missed == YES)
    {
        reconnection = RECONNECTION_FEE;
    }
    else
    {
        reconnection = 0;
    }

    printf("Reconnection fee: UGX %d\n", reconnection);

    return 0;
}
