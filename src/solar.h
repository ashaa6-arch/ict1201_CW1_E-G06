
#ifndef SOLAR_H
#define SOLAR_H

/* VALIDATION FUNCTIONS */
int isValidPlan(int planCode);

int isValidPeriods(int periods);

int isValidMissedPayment(int missedPayment);

/* SOLAR PLAN CALCULATION */
int calculatePlanCharge(int planCode, int periods);

/* RECONNECTION FEE CALCULATION */
int calculateReconnectionFee(int missedPayment);

/* RECEIPT FUNCTION */
void printReceipt(int planCode, int periods,
                  int planCharge, int reconnectionFee);

#endif

