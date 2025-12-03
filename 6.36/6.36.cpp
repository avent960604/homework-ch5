#include <stdio.h>

void stringReverse(const char* str);

int main(void)
{
    char s[] = "hello recursion";

    printf("Original string: %s\n", s);
    printf("Reversed string: ");
    stringReverse(s);

    printf("\n");
    return 0;
}

void stringReverse(const char* str)
{
    if (*str == '\0')           // base case
        return;

    stringReverse(str + 1);     // move to next char
    putchar(*str);              // print when coming back
}

