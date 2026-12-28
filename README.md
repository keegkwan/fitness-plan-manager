# Fitness Plan Manager

A terminal application that loads, displays, edits and stores two weekly plans using separate classes and overloaded stream operators.

## Features

- Constructors, copy constructors, accessors and mutators
- Fixed-size arrays for seven daily plans
- File streams and overloaded insertion/extraction operators

## Build and run

**Requirements:** C++17 compiler and GNU Make. Run from the repository root:

```sh
cp examples/dietPlans.txt examples/exercisePlans.txt .
make
./fitness-plan-manager
```

## Test

```sh
make test
```

The test target builds the program and runs a small regression or smoke test.

## Notes

Example numerical values are arbitrary software test fixtures, not health recommendations. Output is written to separate .out.txt files. The application expects well-formed plan files.

Original implementation by Keegan Hosch. Build instructions, tests, example fixtures, and targeted portability and correctness fixes were added during portfolio preparation. Existing source acknowledgments are retained.
