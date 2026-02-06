#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        printf("The given character is an ALPHABET.\n");
    } 
    else {
        printf("The given character is NOT an alphabet.\n");
    }

    return 0;
}