#include <stdio.h>

int main() {
    char ch;
    int num;
    printf("Enter a character and a number: ");
    scanf(" %c %d", &ch, &num);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("'%c' is a Vowel.\n", ch); break;
        default:
            printf("'%c' is a Consonant.\n", ch);
    }

    switch ((num > 0) - (num < 0)) {
        case 1:  printf("%d is Positive.\n", num); break;
        case -1: printf("%d is Negative.\n", num); break;
        case 0:  printf("%d is Zero.\n", num); break;
    }
    return 0;
}
