#include<stdio.h>

//Plans.
#define DAILY_PLAN 1
#define WEEKLY_PLAN 2
#define MONTHLY_PLAN 3

//Rate.
#define DAILY_RATE 1000
#define WEEKLY_RATE 6500
#define MONTHLY_RATE 25000
#define RECONNECTION_FEE 5000

//Limits.
#define MIN_PERIOD 1
#define MAX_PERIOD 30

//Answer
#define YES 1
#define NO 0

int main()
{
    int planCode, rate, missed, periods, planCharge, reconnection, total;
    const char *planName, *unit;
    char next;

    printf("PAY-AS-YOU-GO-SOLAR-BILL\n");

    //Plan input.
    printf("ENTER PLAN CODE (1-Daily, 2-Weekly, 3-Monthly): ");

    if(scanf("%d%c",&planCode,&next) != 2 || next !='\n' || (planCode != DAILY_PLAN && planCode != WEEKLY_PLAN && planCode != MONTHLY_PLAN))
    {
        printf("Rejected!!!, Plan must be %d or %d or %d\n",DAILY_PLAN,WEEKLY_PLAN,MONTHLY_PLAN);
        return 1;
    }

    //Plan period.
    printf("ENTER NUMBER OF DAYS, WEEKS OR MONTHS (%d - %d): ",MIN_PERIOD,MAX_PERIOD);

    if(scanf("%d%c",&periods,&next) != 2 || next !='\n' || periods < MIN_PERIOD || periods > MAX_PERIOD)
    {
        printf("Rejected!!!, Number of days, weeks or months must be a whole number from %d to %d\n",MIN_PERIOD,MAX_PERIOD);
        return 1;
    }

    //Last payment.
    printf("MISSED THE LAST PAYMENT? (%d-Yes OR %d-No): ",YES,NO);

    if(scanf("%d%c",&missed,&next) != 2 || next !='\n' || (missed != YES && missed != NO))
    {
        printf("Rejected!!!, Missed the last payment must be either %d (Yes) or %d (No)\n",YES,NO);
        return 1;
    }

    //Choose plan per rate.

    switch(planCode)
    {
        case DAILY_PLAN:
            planName = "Daily";
            rate = DAILY_RATE;
            unit = "Day(s)";
            break;
        case WEEKLY_PLAN:
            planName = "Weekly";
            rate = WEEKLY_RATE;
            unit = "Week(s)";
            break;
        case MONTHLY_PLAN:
            planName = "Monthly";
            rate = MONTHLY_RATE;
            unit = "Month(s)";
            break;
        default:
            printf("Invalid input\n");
            return 1;

    }

    //Workout the bill.
    planCharge = rate * periods;

    if(missed == YES)
    {
        reconnection = RECONNECTION_FEE;
    }
    else {
        reconnection = 0;
    }

    total = planCharge + reconnection;

    //Print the slip.
    printf("\n----------------------------------\n");
    printf("        SOLAR PAYMENT SLIP\n");
    printf("----------------------------------\n");
    printf("Plan             : %s\n",planName);
    printf("Paid for         : %d %s\n",periods,unit);
    printf("Rate             : UGX %d\n",rate);
    printf("Plan charge      : UGX %d\n",planCharge);
    printf("Reconnection fee : UGX %d\n",reconnection);
    printf("----------------------------------\n");
    printf("Total to pay     : UGX %d\n",total);
    printf("----------------------------------\n");

    return 0;
}
