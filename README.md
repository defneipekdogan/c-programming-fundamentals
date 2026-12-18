# C programming fundamentals

Two independent C11 exercises from Programming Language I. Run `make` with GCC and GNU Make installed. Use `make run1` or `make run2` to start an exercise and `make clean` to remove the binaries.

## 1. Number and string conversion

[assignment1.c](assignment1.c) converts an eight-digit integer to a string using division and remainder. The reverse operation accumulates digits from left to right. Choose option 2 and enter `00123456`. The integer result is `123456` because leading zeros have no numeric value.

## 2. Employee ID table

[assignment2.c](assignment2.c) stores up to 100 entries in memory. Valid IDs range from 1 to 999999. The initial slot is the ID modulo 100. On a collision, the program checks the next slot, wrapping to zero after slot 99.

Try inserting 1234, 1334 and 1434 with option 1, then list the table with option 3. The IDs occupy slots 34, 35 and 36. Option 2 looks up an ID and option 4 exits. Repeated IDs can occupy multiple slots. Entries are discarded on exit.

## Portfolio edits

Added input checks and adapted the original Windows Makefile for Unix-like environments. The conversion and probing algorithms are unchanged.
