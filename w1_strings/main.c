#include <stdio.h>

size_t my_strlen(char *s)
{
    char *p = s;
    while (*s != '\0')
    {
        s++;
    }
    return (s - p);
}

int main(void)
{
    char s[] = "hello";
    printf("s has: %ld letters.\n", my_strlen(s));
}