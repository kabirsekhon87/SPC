#include <stdio.h>

int main() {
    // (i) Check whether an input alphabet is vowel or consonant using switch-case
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel.\n\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a Consonant.\n\n", ch);
            else
                printf("%c is not an alphabet.\n\n", ch);
    }

    // (ii) Check whether a number is positive, negative or zero using switch-case
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
