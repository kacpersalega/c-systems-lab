#include <stdio.h>
#include <string.h>

int main(void)
{
    char *s = "Hello, world";
    char t[] = "Hello, again!";

    // s[0] = 'z'; // BAD NEWS: tried to mutate a string literal!
    t[0] = 'z'; // no problemo

    // to compute the length of any string in bytes we use strlen()
    char *u = "Hello, hello";
    printf("The string is %zu bytes long. \n", strlen(u)); // and since char is one byte we get the amount of letters 
    

}