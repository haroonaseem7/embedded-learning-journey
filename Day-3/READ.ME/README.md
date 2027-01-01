# Day 3: C Operators and Resistor Combinations

## Topics Covered
- Arithmetic operators: `+ - * / %`
- Comparison operators: `> < == !=`
- Bitwise operators: `& | ^ << >>`
- Setting, clearing, toggling and checking a bit
- Series and parallel resistors

## Electronics Calculation
R1 = 220 Ω, R2 = 330 Ω, Supply = 5 V

| Connection | Formula | Total Resistance | Current |
|------------|---------|------------------|---------|
| Series     | R1 + R2 | 550 Ω | 9.09 mA |
| Parallel   | (R1 × R2) / (R1 + R2) | 132 Ω | 37.9 mA |

## How to Run
```
gcc operators.c -o operators.exe
.\operators.exe
```

## What I Learned
Bitwise operators are used to control individual bits in microcontroller registers.
