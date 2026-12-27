
#include <stdio.h>
 
#define DAILY_PLAN 1
#define WEEKLY_PLAN 2
#define MONTHLY_PLAN 3
 
#define DAILY_RATE 1000
#define WEEKLY_RATE 6500
#define MONTHLY_RATE 25000
 
int main(void)
{
    int planCode, periods, rate, planCharge;
    const char *planName, *unit;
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
 
    switch (planCode)
    {
        case DAILY_PLAN:
            rate = DAILY_RATE;
            planName = "Daily";
            unit = "day(s)";
            break;
 
        case WEEKLY_PLAN:
            rate = WEEKLY_RATE;
            planName = "Weekly";
            unit = "week(s)";
            break;
 
        case MONTHLY_PLAN:
            rate = MONTHLY_RATE;
            planName = "Monthly";
            unit = "month(s)";
            break;
    }
 
    planCharge = rate * periods;
 
    printf("Payment Plan: %s\n", planName);
    printf("Periods Paid: %d %s\n", periods, unit);
    printf("Plan charge: UGX %d\n", planCharge);
 
    return 0;
}
