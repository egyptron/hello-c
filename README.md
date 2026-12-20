# hello-c 🎀

A tiny C program that greets you by name and tells you how many letters and vowels your name has. That's it. It's small, cute, and dependency-free.

## What it does

1. Asks for your name.
2. Prints a friendly greeting.
3. Counts how many letters and how many vowels (`a, e, i, o, u`, case-insensitive) are in the name.

## Build & run

You need a C compiler (like `gcc` or `clang`).

```bash
gcc -Wall -Wextra -o hello main.c
./hello
```

## Example

```text
Hey! What's your name? Eymen
Hi, Eymen! Nice to meet you.
Your name has 5 letter(s) and 2 vowel(s).
```

## Files

- `main.c` — the whole program
- `README.md` — this file
