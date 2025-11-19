#include <stdio.h>
#include <ctype.h>

int main() {
    char msg[200];

    printf("Enter message: ");
    fgets(msg, sizeof(msg), stdin);

    for (int i = 0; msg[i] != '\0'; i++) {
        char c = msg[i];
        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            msg[i] = (c - base + 3) % 26 + base;
        }
    }

    printf("Encrypted message: %s", msg);

    return 0;
}
