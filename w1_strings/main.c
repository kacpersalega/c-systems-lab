#include <stdio.h>
#include <stdbool.h>

size_t my_strlen(char *s)
{
    char *p = s;
    while (*s != '\0')
    {
        s++;
    }
    return (s - p);
}

bool my_strcmp(const char *a, const char *b)
{

    while (*a != '\0')
    {
        if ((*b != '\0') && (*a == *b))
        {
            a++;
            b++;
        }
        else
        {
            return false;
        }
    }
    return true;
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
int main(void)
{
    char s[] = "hello";
    char t[] = "hallo";
    printf("s has: %ld letters.\n", my_strlen(s));
    printf("s and t are equal? %d\n", my_strcmp(s,t));

    pyramid(5);
}