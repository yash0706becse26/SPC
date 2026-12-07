#include <stdio.h>
 
int main() {
    char alpha = 'O';
    int val = 28;
 
    // Check Vowel
    switch (alpha) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Character '%c' is a Vowel.\n", alpha);
            break;
        default:
            printf("Character '%c' is a Consonant.\n", alpha);
    }
 
    // Check Sign
    switch ((val > 0) - (val < 0)) {
        case 1:  printf("Number %d is Positive.\n", val); break;
        case -1: printf("Number %d is Negative.\n", val); break;
        case 0:  printf("Number is Zero.\n"); break;
    }
    return 0;
}