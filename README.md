# Random Number Generator

A lightweight, cross-platform command-line random number generator written in **C**. It generates pseudo-random integers within a user-defined range (`min` to `max`) with robust input validation and proper `stdin` buffer handling.

## Features

- **Custom Range Support:** Generates random integers inclusively between any user-specified minimum and maximum values (supports `0` and negative numbers).
- **Proper Seeding:** Calls `srand(time(NULL))` once at program startup to ensure varied results across runs.
- **Input Validation:**
  - Checks and warns if `min > max`.
  - Validates the repeat prompt (`y`/`Y` or `n`/`N`) in a nested loop so invalid keys do not accidentally close the program.
- **Buffer Overflow / Residue Handling:** Clears leftover characters in `stdin` using a `getchar()` loop after `scanf` calls to prevent repeated error messages when multiple characters are entered.
- **Cross-Platform Terminal Handling:** Automatically uses `cls` on Windows and `clear` on Linux/macOS via `#ifdef _WIN32`.

## How to Run

### Windows (Visual Studio / MSVC)
1. Open the project in Visual Studio or compile via Developer Command Prompt:
   ```cmd
   cl main.c /MT /Fe:random-number-generator.exe
   ```
2. Run the executable:
   ```cmd
   random-number-generator.exe
   ```
*(Alternatively, download the standalone `.exe` from the **Releases** section.)*

### Linux / macOS (GCC)
Compile and run from your terminal:
```bash
gcc main.c -o random-number-generator
./random-number-generator
```

## Example Output

```text
===== RANDOM NUMBER GENERATOR =====
Enter the min and max value: 1 100

Random number between 1 and 100: 42

Generate another number? (y/n): n

Exiting program...
```

## Requirements

- Any standard C compiler (MSVC, GCC, Clang)
- Standard libraries: `<stdio.h>`, `<stdlib.h>`, `<time.h>`

## License

This project is open-source and available for learning and personal use.
