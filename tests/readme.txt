TESTING - Pay-as-you-go Solar Bill (Group E-G06)

HOW TO RUN A TEST
1. From the main project folder, compile:
   gcc -Wall -Wextra src/*.c -o solar
2. Run:
   ./solar
3. Enter the plan, periods and missed values from the test row,
   pressing Enter after each one.
4. Compare the output with the expected total.

RESULTS
Pass    - the output matches the expected result
Fail    - the program runs but the output is different
Blocked - the test cannot run, for example the code does not compile

CURRENT STATUS (27 December 2026)
All 10 rows are blocked. The code does not compile because
inputs.c, plan.c and validation.c each have a main function.

TEST TABLES
See "test table 1" and "test table 2" in this folder.
"test table 1" shows results from an older version of the code.
