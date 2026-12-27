# Calculator

A C++ console calculator, built with Visual Studio 2026.

## Commands

Run from the root unless noted. These worked when this file was written, except where it says "not run" or "fails".

| What | Command | Notes |
|---|---|---|
| Build | `MSBuild CalculatorTutorial.slnx /p:Configuration=Debug /p:Platform=x64` | Or build in Visual Studio |
| Run | `x64\Debug\CalculatorTutorial.exe` | Type `12.5 * 2`, then `q` |

## Where things are

| Path | What it is |
|---|---|
| `CalculatorTutorial/CalculatorTutorial.cpp` | Reads input and prints results |
| `CalculatorTutorial/Calculator.cpp`, `CalculatorTutorial/Calculator.h` | The arithmetic |

## Rules

- Invalid expressions and division by zero must print a message, not crash. Try both after a change, since there are no automated tests.
- In Git Bash, set `MSYS_NO_PATHCONV=1` or the `/p:` options are changed into paths.
- The main branch is `master`.
- The version is in `VERSION`, and the README links to that release. Change both together, and only for a release.
