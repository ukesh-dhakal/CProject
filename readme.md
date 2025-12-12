Password Strength Analyzer (C Project)

A lightweight yet powerful Password Strength Analyzer written in C for academic projects.
It evaluates passwords using multiple security criteria, calculates entropy, detects patterns, and estimates how long a modern attacker would take to crack the password.

This project demonstrates real-world cybersecurity concepts while using core C topics like functions, arrays, character handling, and mathematical operations.

🚀 Features
✓ Length evaluation

Checks how long the password is and how that impacts strength.

✓ Character type analysis

Detects whether the password contains:

Uppercase letters

Lowercase letters

Numbers

Special characters

✓ Entropy calculation

Uses the formula:

entropy = length × log2(character_set_size)


Shows how unpredictable the password is in bits.

✓ Estimated Crack Time (NEW)

Based on entropy and assuming an attacker can brute-force:

1,000,000,000 guesses per second


The program outputs an approximate cracking time in:

seconds

minutes

hours

days

years

centuries

or “millions of years”

✓ Common password detection

Compares the input against a list of the most commonly used (and commonly hacked) passwords.

✓ Repetition/pattern detection

Looks for repeated sequences that weaken the password.

✓ Final rating

Labels the password as:

WEAK

MEDIUM

STRONG

📂 File Structure
PasswordChecker/
│
├── main.c          # The complete program
├── README.md       # Documentation
└── common.txt      # (Optional) Extra common-password list for expansion

🛠️ How It Works
1. User enters a password

The program reads a string from input.

2. All checks run

Each function independently analyzes the password:

Character types

Length

Common password match

Pattern recognition

Entropy

Estimated brute-force crack time

3. Password strength result

The program prints a detailed report showing what was detected and why the password is rated the way it is.

🧮 Entropy Explained

Entropy is a measure of password randomness.
Higher entropy means more possible combinations and a harder password to brute-force.

Example:

40 bits: crackable in hours

60 bits: years

80+ bits: practically uncrackable

This project calculates entropy using the size of the character set actually used in the password.

⏱️ Estimated Crack Time Explained

After computing entropy, crack time is estimated by:

Total combinations = 2^entropy
Time = combinations / guesses_per_second


This is then converted to human-friendly units.

🧪 Sample Output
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

📌 Requirements

C compiler (gcc, clang, etc.)

Standard C libraries:

stdio.h

string.h

ctype.h

math.h

No external dependencies.