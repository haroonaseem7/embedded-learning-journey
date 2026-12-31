# Day 2: C Data Types and Ohm's Law

## Topics Covered
- Variables and data types in C (`int`, `char`, `float`, `unsigned char`)
- Checking data type size with `sizeof`
- Rollover in an 8-bit unsigned value
- Ohm's law and LED resistor calculation

## Files
| File | Description |
|------|-------------|
| `variables.c` | C program demonstrating data types and rollover |
| `ohms-law.md` | Notes on Ohm's law and resistor selection |

## How to Run
```bash
gcc variables.c -o variables
./variables
```

## Expected Output
```
LED pin      : 13
LED state    : H
Voltage      : 5.00 V
Sensor value : 255

Size of char  : 1 byte
Size of int   : 4 bytes
Size of float : 4 bytes

255 + 1 in unsigned char = 0
```

Type sizes can differ between platforms. For example, `int` is 2 bytes on an Arduino Uno.

## LED Resistor Example
For a 5 V supply, a red LED (about 2 V) and a 15 mA target current:

R = (5 - 2) / 0.015 = 200 Ω

A 220 Ω resistor gives about 13.6 mA.

## What I Learned
- Choosing the right data type saves memory on a microcontroller.
- An 8-bit unsigned variable holds 0 to 255 and rolls over to 0.
- An LED needs a resistor to limit current.
