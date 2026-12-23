
#include "solar.h"

#define DAILY_RATE 1000
#define WEEKLY_RATE 6500
#define MONTHLY_RATE 25000

/* Calculate the charge based on the selected plan */
int calculatePlanCharge(int planCode, int periods)
{
    int rate;

    switch (planCode)
    {
        case 1:
            rate = DAILY_RATE;
            break;

        case 2:
            rate = WEEKLY_RATE;
            break;

        case 3:
            rate = MONTHLY_RATE;
            break;

        default:
            return 0;
    }

    return rate * periods;
}

