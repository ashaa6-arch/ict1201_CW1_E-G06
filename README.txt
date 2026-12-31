# Pay-as-you-go Solar Bill (Group E-G06)

Coursework One: a C program that calculates a tenant's solar bill.

## Plans
| Code | Plan    | Rate (UGX) |
|------|---------|------------|
| 1    | Daily   | 1,000      |
| 2    | Weekly  | 6,500      |
| 3    | Monthly | 25,000     |

A missed last payment adds a reconnection fee of UGX 5,000.
You can pay for 1 to 30 periods.

## How to run
```
gcc -Wall -Wextra src/*.c -o solar
./solar
```

## Tests
See `tests/readme.txt`.
