#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char name[100];

    printf("Hey! What's your name? ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 0;
    }

    /* strip the trailing newline that fgets keeps */
    name[strcspn(name, "\n")] = '\0';

    if (strlen(name) == 0) {
        printf("You didn't type anything, bestie... try again!\n");
        return 0;
    }

    int letters = 0;
    int vowels = 0;
    for (size_t i = 0; name[i] != '\0'; i++) {
        if (isalpha((unsigned char)name[i])) {
            letters++;
            char c = (char)tolower((unsigned char)name[i]);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowels++;
            }
        }
    }

    printf("Hi, %s! Nice to meet you.\n", name);
    printf("Your name has %d letter(s) and %d vowel(s).\n", letters, vowels);

    return 0;
}
