# Day 1: Git Setup and First C Program

Part of my **Embedded Learning Journey**, where I learn embedded systems and C programming one day at a time.

## What I learned today

- Installed Git and connected it to GitHub
- Learned the basic Git workflow: `clone`, `add`, `commit`, `push`
- Wrote my first embedded-style C program
- Learned how to compile and run C code with GCC

## Program: LED Toggle Simulation

`hello_embedded.c` simulates an LED turning ON and OFF, like toggling a GPIO pin on a microcontroller.

### Key idea

```c
led_state = !led_state;
```

The `!` operator flips a value between `0` and `1`. In real embedded code, the same idea toggles a pin to blink an LED.

## How to run

```bash
gcc hello_embedded.c -o hello_embedded.exe
./hello_embedded.exe
```

On Windows PowerShell, use `.\hello_embedded.exe`.

## Expected output

```
Embedded Learning Journey - Day 1
LED is ON
LED is OFF
LED is ON
LED is OFF
LED is ON
LED is OFF
```

## Git commands used

| Command | What it does |
|---------|--------------|
| `git clone` | Downloads a repo to my PC |
| `git add .` | Selects all changed files |
| `git commit -m "..."` | Saves a snapshot with a message |
| `git push` | Uploads my changes to GitHub |

## Files

| File | Description |
|------|-------------|
| `hello_embedded.c` | LED toggle simulation in C |
| `README.md` | Notes for Day 1 |

---

Next: Day 2
