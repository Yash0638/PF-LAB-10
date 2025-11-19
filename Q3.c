#include <stdio.h>
#include <ctype.h>

int main() {
    char text[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) {

        if (text[i] == '\n') 
            continue;  // ignore newline from fgets()

        char c = text[i];

        if (isdigit(c)) digits++;
        else if (c == ' ') spaces++;   // count only real spaces
        else if (isalpha(c)) {
            char ch = tolower(c);
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowels++;
            else
                consonants++;
        }
    }
    printf("\nStatistics: \n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
