
#include <stdio.h>
#include "solar.h"

/* Check whether the selected plan is valid */
int isValidPlan(int planCode)
{
    if (planCode >= 1 && planCode <= 3)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

/* Check whether the number of periods is valid */
int isValidPeriods(int periods)
{
    if (periods >= 1 && periods <= 30)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

/* Check whether the missed-payment answer is valid */
int isValidMissedPayment(int missedPayment)
{
    if (missedPayment == 0 || missedPayment == 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

/* Calculate the reconnection fee */
int calculateReconnectionFee(int missedPayment)
{
    const int RECONNECTION_FEE = 5000;

    if (missedPayment == 1)
    {
        return RECONNECTION_FEE;
    }
    else
    {
        return 0;
    }
}

