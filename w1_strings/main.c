#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

size_t my_strlen(char *s)
{
    char *p = s;
    while (*s != '\0')
    {
        s++;
    }
    return (s - p);
}

void pyramid(int rows)
{
    for (int i = 1; i <= rows; i++)
    {
        // print leading zeros
        for (int j = 0; j < rows - i; j++)
        {
            printf(" ");
        }
        for (int l = 1; l <=( 2*i - 1); l++)
        {
            printf("#");
        }
        printf("\n");
    }

}

int my_strcmp(const char *a, const char *b)
{
    while ((*a != '\0') && (*b != '\0') && (*a == *b))
    {
        a++;
        b++;
    }

    return (uint8_t)*a - (int8_t)*b;
}

void my_strrev(char *s)
{
    char *b = s;
    char *e = s + my_strlen(s) - 1;
    while (b < e)
    {
        char tmp = *b;
        *b = *e;
        *e = tmp;
        b++;
        e--;
    }
}

int main(void)
{
    char str1[] = "abd";
    char str2[] = "abc";
    printf("s and t are equal? %d\n", my_strcmp(str1,str2));
    printf("strlen: %d\n", my_strlen(str1));
    my_strrev(str1);
    printf("%s\n", str1);
}