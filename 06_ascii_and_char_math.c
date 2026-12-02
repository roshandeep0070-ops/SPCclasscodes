#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("ASCII value of %c = %d\n\n", ch, (int)ch);

    // Character increment and ASCII assignment
    char a = 'a';
    printf("Initial value of a is: %c\n", a);
    a++;
    printf("Value of a after increment is: %c\n", a);

    // 99 corresponds to ASCII character 'c' (a->97, b->98, c->99)
    char c = 99;
    printf("Character for ASCII 99 is: %c\n", c);

    return 0;
}
