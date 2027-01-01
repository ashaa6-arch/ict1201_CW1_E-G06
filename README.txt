Repository: https://github.com/ashaa6-arch/ict1201_CW1_E-G06
Final tag: cw1-final
Commit ID: <40-character ID from: git rev-parse cw1-final>

GROUP
Group number: E-G06
Case and version: Case 18, Version F (Pay-as-you-go Solar Bill)
Client: A landlord who bills tenants

MEMBERS
Name                  Reg. number          Role
Nyende Abdul Benzo    VU-BSF-2607-3390-EVE Testing and documentation
Ainebyoona Brian      VU-BIT-2606-3580-EVE Flowchart designer
Bwire Emmanuel       VU-BIT-2607-1288-EVE   Problem Analyst 

WHAT THE PROGRAM DOES
Asks for a plan code, the number of periods and whether the last
payment was missed, then prints a payment slip in UGX.

Plan code   Plan      Rate per period
1           Daily     UGX 1,000
2           Weekly    UGX 6,500
3           Monthly   UGX 25,000

Periods: a whole number from 1 to 30.
Missed last payment: 1 = yes, 0 = no. Yes adds UGX 5,000 once.
Impossible input is rejected and no slip is printed.

OWN EXTENSIONS
1. <add once it works in the code>
2. <add once it works in the code>

HOW TO COMPILE AND RUN
From the main project folder:
    gcc -Wall -Wextra src/CW1_SolarBill_Final_G06.c -o solar
    ./solar
(On Windows Command Prompt, run: solar.exe)
In Code::Blocks or Dev-C++, open the .c file and choose Build and Run.

TESTING
Screenshots for test rows 0 to 9 and each member's personal row are
in the tests folder.
