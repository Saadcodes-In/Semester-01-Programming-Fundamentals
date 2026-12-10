# Assignment 2 - Patterns, Bitwise Operators and Conditionals


Problem statements are summarized in my own words. All solutions are my own work.

## Overview

This assignment covers output formatting with `<iomanip>`, extracting data with **bitwise operators**, and building **decision trees** with `if-else`. Loops, arrays, functions and `switch` were **not allowed** in any question.

## Contents

| # | File | Problem | Topics |
|:-:|------|---------|--------|
| 1 | `q1_butterfly_pattern.cpp` | Print an ASCII-art butterfly | `setw()`, `setfill()` |
| 2 | `q2_sword_pattern.cpp` | Print an ASCII-art sword using **one** `cout` | `setw()`, `setfill()`, chained `<<` |
| 3 | `q3_museum_security_decoder.cpp` | Decode a room signal and print a security report | bit masks, shifts, XOR, if / else-if priority |
| 4 | `q4_smart_device_settings.cpp` | Show device settings stored in one integer | bitwise `&`, `>>` |
| 5 | `q5_security_status_analyzer.cpp` | Give a status to five readings without sorting | separate `if` statements (no nesting / ternary) |
| 6 | `q6_cargo_clearance.cpp` | Multi-stage cargo clearance decision | nested if-else |
| 7 | `q7_restaurant_order_router.cpp` | Route a restaurant order to the right kitchen instruction | deeply nested if-else |
| 8 | `q8_cinema_ticket_pricing.cpp` | Calculate a cinema bill with discounts | if-else, arithmetic |

## Sample runs

**Q3 - Security Decoder**
Input: `4916`
Output: `Report: SECURITY ALERT` 

**Q4 - Device Settings**
Input: `45`
Output: `Wi-Fi: ON, Bluetooth: OFF, GPS: ON, Battery Saver: ON, Mode: Performance`

**Q5 - Security Status**
Input: `-5 -8 -2 4 1`
Output: `Status: LOCKDOWN`

**Q8 - Cinema Pricing**
Input: `Age 65, Member, 2D, 4 tickets`
Output: `Final bill: Rs. 2160`

## How to run

```bash
g++ q3_museum_security_decoder.cpp -o q3
./q3
```
