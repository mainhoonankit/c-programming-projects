# C Programming Projects

Small, original exercises and console programs for learning C. This repository is a learning portfolio in progress; the examples are starters to study and extend, not claims of completed coursework.

## Contents
- [Temperature converter](src/temperature_converter.c) — input validation, branching, and functions.
- [Number guessing game](src/number_guess.c) — loops, pseudo-random numbers, and user input.
- [Project brief: expense tracker](projects/expense-tracker/README.md) — milestones for a small file-backed console project.
- [Practical report template](practical-reports/report-template.md) — blank structure for recording your own work.

## Build an example
Use a C compiler such as GCC or Clang:
```sh
gcc -std=c11 -Wall -Wextra -pedantic src/temperature_converter.c -o temperature_converter
./temperature_converter
```
For the guessing game, compile the matching source path instead.

## Learning path
1. Compile and read each program.
2. Trace the input, decision, and output for a few cases.
3. Change one feature and describe the change in your own notes.
4. Keep generated executables out of version control.

Report templates intentionally contain prompts, not invented observations. Fill in your own environment, commands, output, and conclusions after running an experiment.