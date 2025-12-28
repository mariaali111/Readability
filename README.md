# Readability (Coleman–Liau Index)

A program that analyzes a block of text and estimates the U.S. grade level required to understand it using the **Coleman–Liau readability index**.

The same algorithm is implemented in **C** and **Python** to demonstrate equivalent logic across languages.

---

## Description

The program:
- Prompts the user for a block of text
- Counts:
  - Letters
  - Words
  - Sentences
- Applies the Coleman–Liau formula to estimate the U.S. grade level required to understand the text

The output is displayed as:
- `Before Grade 1`
- `Grade X`
- `Grade 16+`

---

## Formula Used

The Coleman–Liau index is calculated as:
```bash
index = 0.0588 * L - 0.296 * S - 15.8
```

Where:
- **L** = average number of letters per 100 words
- **S** = average number of sentences per 100 words

---

## Project Structure

```
readability/
├── C/
│ └── readability.c
├── Python/
│ └── readability.py
└── README.md
```

## How to Compile and Run

### C Version

#### Compile
```bash
clang readability.c -o readability -lm
```
#### Run
```bash
./readability
```

### Python Version

#### Run
```bash
python readability.py
```

---

## Example

### Input
Text: Congratulations! Today is your day.
### Output
Grade 3

---

## Implementation details

### C

- Written in standard C
- Uses `fgets()` for safe input handling
- Alphabetic characters are counted as letters
- Words are identified based on spaces
- Sentences are detected using `.`, `!`, and `?`

### Python
- Uses standard input via `input()`
- Uses built-in string methods for character analysis
- Logic mirrors the C implementation for consistent results

