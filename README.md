# c-project-26011cseai0071.
c project 
# Word & Sentence Text Analyzer

This is my C project assigned for the course. It takes text entries from the user 
and finds the word count, vowel count, consonant count and digit count for each one.

## What it does

- Lets you enter up to 20 text entries, each with a label and some content
- For each entry it counts:
  - number of words (handles extra spaces between words so they dont get counted wrong)
  - number of vowels
  - number of consonants
  - number of digits
- After all entries are entered, it prints a table of all entries and shows which 
  one has the highest word count

## How to compile and run

gcc -o c_project c_project.c
./c_project

Then just follow the prompts and enter your label and content for each entry. 
Press enter with a blank label to stop early.

## Sample input and output

Input:
Sample1
The quick brown fox jumps
Sample2