# Assignment 3 - Loops, Patterns and Number Theory


Problem statements are summarized in my own words. All solutions are my own work.

## Overview

This assignment is about **`for` loops**: number sequences, pattern printing, simulations and number theory. Arrays were **not allowed**. Most questions also required all the work to be done in **pass-by-value functions**, with `main()` only reading input and calling them.

## Contents

| # | File | Problem | Topics |
|:-:|------|---------|--------|
| 1.1 | `q1_1_lucas_diamond.cpp` | Check a Lucas number and print a palindrome diamond | sequences, `long long`, `/` and `%`, functions |
| 1.2 | `q1_2_tribonacci_triangle.cpp` | Check a Tribonacci number and print a cyclic-digit triangle | sequences, patterns, functions |
| 1.3 | `q1_3_catalan_hourglass.cpp` | Check a Catalan number and print a styled hourglass | recurrence, nested loops, functions |
| 2.1 | `q2_1_concentric_fortress.cpp` | Grid of concentric rings with diagonals | nested loops, conditions |
| 2.2 | `q2_2_pascal_sierpinski.cpp` | Pascal's Triangle and a mod-3 Sierpinski pattern | nested loops, `setw()`, recurrence |
| 3 | `q3_mastermind.cpp` | 5-digit Mastermind game with 7 attempts | `for` loops, `rand()`, digit counting |
| 4 | `q4_josephus_survivors.cpp` | Josephus problem: survivors and elimination turn | recurrence, iteration |
| 5 | `q5_inward_spiral_cipher.cpp` | Inward spiral classified into C / S / T / P | coordinate math, primes, functions |
| 6 | `q6_number_tavern.cpp` | Award number titles (Prime, Emirp, Armstrong, Happy...) | number theory, functions |
| 7 | `q7_fish_pattern.cpp` | Star fish pattern that scales with N | nested loops |
| 8 | `q8_sand_fortress.cpp` | Walled diamond garden with counters | nested loops, Manhattan distance, functions |
| 9 | `q9_coprime_star_chart.cpp` | GCD star chart with Euler's phi and Farey length | gcd, primes, functions |

## Sample runs

**Q1.1 - Lucas Diamond**
Input: `7`
Output: `Position: L4`, `Number: 74312`, `Digits: 5 Digit sum: 17`, then a 9-row diamond

**Q4 - Josephus Survivors**
Input: `N = 10, K = 2, P = 7`
Output: `Champion (last standing): 5`, `Person 7 is eliminated in turn 7.`

**Q8 - Sand Fortress**
Input: `2`
Output:
```
+-----+
|..0..|
|.1*1.|
|<*@*>|
|.1*3.|
|..2..|
+-----+
Stars: 4  Outline stones: 8  Sand: 12
```

## How to run

```bash
g++ q8_sand_fortress.cpp -o q8
./q8
```


> `q3_mastermind.cpp` uses `<cstdlib>` and `<ctime>`, which were allowed for that question only.