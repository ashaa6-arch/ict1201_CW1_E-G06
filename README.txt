Repository: https://github.com/ashaa6-arch/ict1201_CW1_E-G06
Final tag: cw1-final
Commit ID: <40-character ID from: git rev-parse cw1-final>

GROUP
Group number: E-G06
Case and version: Case 18, Version F (Pay-as-you-go Solar Bill)
Client: A landlord who bills tenants

MEMBERS
Name                      Reg. number           Role
Ashaba Sumayyah Abdubast  VU-BCS-2607-5367-EVE  Group leader
Mwesigye Sula             VU-BIT-2607-2136-EVE  Coordinator for coding
Ssenyonga Jonathan        VU-BCS-2607-4797-EVE  pseudocode design and development
Nakidaali Josephine       VU-BIT-2607-0861-EVE  pseudocode design and development
Mirembe Mark Mathew       VU-BIT-2607-4989-EVE  coding
Nakalungi Lisa Leyonce    VU-DIT-2607-2508-EVE  IPO table and rules of the program version
Nyende Abdul Benzo        VU-BSF-2607-3390-EVE  Testing and documentation
Mumbere Kisembo Walter    VU-BIT-2607-2730-EVE  Flowchart design
Bwogi Micheal Kevin       VU-BIT-2607-1162-EVE  IPO table and rules of the program version
Namubiru Sarah            VU-BAV-2301-1616-DAY  pseudocode design and development
Ainebyoona Brian          VU-BIT-2607-3580-EVE  Flowchart designer and design decision log
Ashir Ulhaq               VU-BBC-2607-3384-EVE  Testing and Readme
Bwire Emmanuel            VU-BIT-2607-1288-EVE  Problem Analyst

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

HOW TO COMPILE AND RUN
From the main project folder:
    gcc -Wall -Wextra src/CW1_SolarBill_Final_G06.c -o solar
    ./solar
(On Windows Command Prompt, run: solar.exe)
In Code::Blocks or Dev-C++, open the .c file and choose Build and Run.

TESTING
The test table is in tests/test_table.txt. Test screenshots are in
the tests folder.
