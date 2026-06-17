# C Programming Labs (ECEC-201)

A handful of small, complete C programs from ECEC-201 (a circuits/programming lab course) at Drexel University.

- **`lab1-expression-evaluators/`** — Three short programs: evaluating a parenthesized arithmetic expression read via `scanf`, and splitting a float multiplication result into integer/fractional parts.
- **`lab4-fibonacci-library/`** — A small two-file "library": `mymath.c`/`.h` computes a Fibonacci sequence into a caller-provided buffer with overflow detection (stops early if the next value would overflow `unsigned long`), exercised by `test.c`.
- **`lab6-planet-lookup/`** — Takes planet names as command-line arguments and reports each one's position from the sun (or that it isn't a planet).
- **`lab-exam1-combinations/`** — Computes nCr (combinations) with input validation.
- **`lab-exam2-calculator/`** — A basic command-line calculator (+, -, *, /) driven by argv.

## Tech

C

## Running

Each is a small standalone program, e.g.:
```sh
gcc lab6-planet-lookup/planet2.c -o planets && ./planets Earth Pluto Foo
gcc lab4-fibonacci-library/mymath.c lab4-fibonacci-library/test.c -o fibs && ./fibs
```

---
*Completed as coursework for ECEC-201 at Drexel University; shared for portfolio purposes. Lab handout docs/screenshots have been removed. Three other labs from this course were left unfinished (or depended on a missing helper file) in my files and are intentionally not included. Note: `mymath.c` here was reconstructed from a working copy of `compute_fibs` that had been accidentally appended to the bottom of `test.c` instead of saved to `mymath.c` — the logic is unchanged, only its location was fixed.*
