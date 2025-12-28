# Prompt user for some text
text = input("Text: ")
text = text.lower()

# Count the number of letters
letters = 0
for char in text:
    if char.isalpha():
        letters += 1

# Count the number of words
words = 0
for char in text:
    if char == " ":
        words += 1
words += 1

# Count the number of sentences
sentences = 0
for char in text:
    if char == "." or char == "!" or char == "?":
        sentences += 1

# Average number of letters and sentences per 100 words
L = letters / words * 100
S = sentences / words * 100

# Apply the Coleman–Liau formula
index = 0.0588 * L - 0.296 * S - 15.8
grade = round(index)

# Print the grade level
if grade < 1:
    print("Before Grade 1")
elif grade > 16:
    print("Grade 16+")
else:
    print(f"Grade {grade}")
