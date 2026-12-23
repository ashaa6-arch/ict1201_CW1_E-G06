
#include <stdio.h>
#include "solar.h"

/* Display the customer's payment receipt */
void printReceipt(int planCode, int periods,
                  int planCharge, int reconnectionFee)
{
    int total;

    total = planCharge + reconnectionFee;

    printf("\n");
    printf("====================================\n");
    printf("          PAYMENT RECEIPT\n");
    printf("====================================\n");

    printf("Payment Plan: ");

    switch (planCode)
    {
        case 1:
            printf("Daily\n");
            break;

        case 2:
            printf("Weekly\n");
            break;

        case 3:
            printf("Monthly\n");
            break;
    }

    printf("Periods Paid: %d\n", periods);

    printf("------------------------------------\n");
    printf("Plan Charge:       UGX %d\n", planCharge);
    printf("Reconnection Fee:  UGX %d\n", reconnectionFee);
    printf("------------------------------------\n");
    printf("TOTAL PAYMENT:     UGX %d\n", total);
    printf("====================================\n");
}

