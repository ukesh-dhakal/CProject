# Password Strength Analyzer

A lightweight yet powerful Password Strength Analyzer written in C for academic projects. It evaluates passwords using multiple security criteria, calculates entropy, detects patterns, and estimates how long a modern attacker would take to crack the password.

This project demonstrates real-world cybersecurity concepts while using core C topics like functions, arrays, character handling, file handling, and mathematical operations.

## Features

* **Length Evaluation**: Checks how long the password is and how that impacts strength.
* **Character Type Analysis**: Detects whether the password contains uppercase letters, lowercase letters, numbers, and special characters.
* **Entropy Calculation**: Measures password randomness using `entropy = length × log2(character_set_size)`.
* **Estimated Crack Time**: Based on entropy, assuming an attacker can brute-force 1,000,000,000 guesses per second.
* **Common Password Detection**: Compares input against a list of most commonly used passwords (`common.txt`).
* **Repetition/Pattern Detection**: Looks for repeated sequences that weaken the password.
* **Final Rating**: Labels the password as WEAK, MEDIUM, or STRONG.

## File Structure

```
PasswordChecker/
│
├── main.c        # The main program
├── file.h        # Header file with function declarations
├── common.txt    # List of common passwords
└── README.md     # Documentation
```

## How It Works

1. **User Input**: The program prompts the user to enter a password.
2. **Analysis Functions**: Each function analyzes the password:

   * Character types
   * Length
   * Common password match
   * Pattern recognition
   * Entropy calculation
   * Estimated crack time
3. **Report Generation**: Prints a detailed report showing the analysis results and final verdict.

## Example Output

```
=== PASSWORD ANALYSIS REPORT ===
• Length: 10
• Uppercase: Yes
• Lowercase: Yes
• Digits: Yes
• Special Characters: Yes
• Entropy: 65.42 bits
• Estimated Crack Time: 128.51 years
• Common Password Check: OK
• Repetition Pattern: None
----------------------------------
Final Verdict: STRONG
```

## Requirements

* C compiler (gcc, clang, etc.)
* Standard C libraries: `stdio.h`, `string.h`, `ctype.h`, `math.h`, `stdlib.h`
* No external dependencies

## Compilation and Execution

```bash
gcc main.c -o checker -lm
./checker
```

## Notes

* The program uses `file.h` to organize function declarations for cleaner code.
* `common.txt` must be in the same folder as the program.

## License

This project is for academic purposes only.
