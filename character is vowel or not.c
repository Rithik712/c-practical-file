#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf_s(" %c", &ch, 1);

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        printf("Vowel");
    else
        printf("Consonant");

    return 0;
}
