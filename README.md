# Programming Concepts in C — Self Study

Small C programs and exercises for learning programming concepts step by step.

## Current exercises

- `ney.h` — shared header containing the minutes-per-hour constant and conversion helpers.
- `programming-concepts-in-c.pdf` — course reference PDF.
- `minstohours.c` — converts minutes into hours and remaining minutes, with basic input validation.
- `double.c` — demonstrates integer division, floating-point division, and the modulus operator.

## Compile and run

```sh
clang -std=c17 -Wall -Wextra -Wpedantic minstohours.c -o minstohours
./minstohours

clang -std=c17 -Wall -Wextra -Wpedantic double.c -o double
./double
```

The compiled programs are ignored by Git; only the source code and learning notes belong in the repository.
