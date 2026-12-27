#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 20

struct TextEntry {
    char label[30];
    char content[200];
    int wordCount;
    int vowelCount;
    int consonantCount;
    int digitCount;
};

int main() {
    struct TextEntry entries[MAX];
    int n = 0;
    char buffer[200];

    printf("Word & Sentence Text Analyzer\n");
    printf("Enter up to %d entries. Leave label blank to stop.\n\n", MAX);

    while (n < MAX) {
        printf("Entry %d label: ", n + 1);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = '\0';

        if (strlen(buffer) == 0) {
            break;
        }

        strcpy(entries[n].label, buffer);

        printf("Entry %d content: ", n + 1);
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = '\0';
        strcpy(entries[n].content, buffer);

        int words = 0;
        int vowels = 0;
        int consonants = 0;
        int digits = 0;
        int insideWord = 0;

        for (int i = 0; entries[n].content[i] != '\0'; i++) {
            char ch = entries[n].content[i];

            if (ch == ' ') {
                insideWord = 0;
            } else {
                if (insideWord == 0) {
                    words++;
                    insideWord = 1;
                }

                if (isalpha(ch)) {
                    char lower = tolower(ch);
                    if (lower=='a' || lower=='e' || lower=='i' || lower=='o' || lower=='u') {
                        vowels++;
                    } else {
                        consonants++;
                    }
                } else if (isdigit(ch)) {
                    digits++;
                }
            }
        }

        entries[n].wordCount = words;
        entries[n].vowelCount = vowels;
        entries[n].consonantCount = consonants;
        entries[n].digitCount = digits;

        n++;
    }

    printf("\nLabel\t\tContent\t\t\t\tWords\tVowels\tConsonants\tDigits\n");
    printf("-----------------------------------------------------------------------------\n");

    int maxIndex = 0;
    for (int i = 0; i < n; i++) {
        printf("%s\t\t%s\t\t%d\t%d\t%d\t\t%d\n",
            entries[i].label,
            entries[i].content,
            entries[i].wordCount,
            entries[i].vowelCount,
            entries[i].consonantCount,
            entries[i].digitCount);

        if (entries[i].wordCount > entries[maxIndex].wordCount) {
            maxIndex = i;
        }
    }

    printf("-----------------------------------------------------------------------------\n");

    if (n > 0) {
        printf("\nEntry with highest word count is: %s (%d words)\n",
            entries[maxIndex].label, entries[maxIndex].wordCount);
    } else {
        printf("\nNo entries were entered.\n");
    }

    return 0;
}
