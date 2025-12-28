#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

int count_letters(const char *text);
int count_words(const char *text);
int count_sentences(const char *text);

int main(void)
{
    // Prompt user for text
    char text[1000];

    printf("Text: ");
    fgets(text, sizeof(text), stdin);

    // Remove trailing newline added by fgets
    text[strcspn(text, "\n")] = '\0';

    // Count letters, words, and sentences
    int letters = count_letters(text);
    int words = count_words(text);
    int sentences = count_sentences(text);

    // Coleman–Liau index
    float L = letters / (float) words * 100;
    float S = sentences / (float) words * 100;

    int grade = round(0.0588 * L - 0.296 * S - 15.8);

    // Output grade
    if (grade < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (grade > 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %d\n", grade);
    }

    return 0;
}

// Count alphabetic characters
int count_letters(const char *text)
{
    int letters = 0;
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (isalpha(text[i]))
        {
            letters++;
        }
    }
    return letters;
}

// Count words based on spaces
int count_words(const char *text)
{
    int words = 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (text[i] == ' ')
        {
            words++;
        }
    }

    return words + 1;
}

// Count sentence-ending punctuation
int count_sentences(const char *text)
{
    int sentences = 0;

    for (int i = 0; text[i] != '\0'; i++)
    {
        if (text[i] == '.' || text[i] == '!' || text[i] == '?')
        {
            sentences++;
        }
    }

    return sentences;
}
