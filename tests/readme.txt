TESTING - Pay-as-you-go Solar Bill (Group E-G06)

HOW TO RUN A TEST
1. From the main project folder, compile:
   gcc -Wall -Wextra src/CW1_SolarBill_Final_G06.c -o solar
2. Run:
   ./solar
3. Enter the plan, periods and missed values from the test row,
   pressing Enter after each one.
4. Compare the output with the expected total.

RESULTS
Pass    - the output matches the expected result
Fail    - the program runs but the output is different
Blocked - the test cannot run, for example the code does not compile

CURRENT STATUS (1 January 2027)
Rows 0 to 9: 10 passed, 0 failed. Extra input checks: 6 passed,
0 failed. See test_table.txt in this folder.
