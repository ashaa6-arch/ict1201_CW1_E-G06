PROGRAM SolarBill

CONSTANT DAILY_RATE = 1000

CONSTANT WEEKLY_RATE = 6500

CONSTANT MONTHLY_RATE = 25000

CONSTANT RECONNECTION_FEE = 5000

CONSTANT MIN_PERIODS = 1

CONSTANT MAX_PERIODS = 30

DECLARE planCode, periods, missed

DECLARE rate, planCharge, fee, total : INTEGER

DECLARE planName : STRING

BEGIN

// INPUT (each value is checked as soon as it is typed)

OUTPUT "Enter plan code (1 = daily, 2 = weekly, 3 = monthly): "

INPUT planCode

IF planCode &lt;> 1 AND planCode <&gt; 2 AND planCode <> 3 THEN

OUTPUT "Rejected: Plan code must be 1, 2 or 3. No slip is printed."

STOP

END IF

OUTPUT "Enter number of days, weeks or months paid for (1 to 30): "

INPUT periods

IF periods is not a whole number OR periods < MIN_PERIODS

OR periods > MAX_PERIODS THEN

OUTPUT "Rejected: Number of days, weeks or months paid for must be

a whole number from 1 to 30. No slip is printed."

STOP

END IF

OUTPUT "Missed the last payment? (1 = yes, 0 = no): "

INPUT missed

IF missed &lt;> 0 AND missed <&gt; 1 THEN

OUTPUT "Rejected: Missed the last payment must be 1 or 0. No slip is printed."

STOP

END IF

// PROCESS

IF planCode = 1 THEN

SET rate = DAILY_RATE

SET planName = "Daily"

ELSE IF planCode = 2 THEN

SET rate = WEEKLY_RATE

SET planName = "Weekly"

ELSE

SET rate = MONTHLY_RATE

SET planName = "Monthly"

END IF

SET planCharge = periods \* rate

IF missed = 1 THEN

SET fee = RECONNECTION_FEE

ELSE

SET fee = 0

END IF

SET total = planCharge + fee

// OUTPUT

OUTPUT "----- PAYMENT SLIP -----"

OUTPUT "Plan: ", planName

OUTPUT "Periods paid for: ", periods

OUTPUT "Rate: UGX ", rate

OUTPUT "Plan charge: UGX ", planCharge

OUTPUT "Reconnection fee: UGX ", fee

OUTPUT "Total to pay: UGX ", total

END
