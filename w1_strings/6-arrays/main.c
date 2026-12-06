#include <stdio.h>

// passing as a pointer to the first element
void times2(int *a, int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("%d\n", a[i] * 2);
    }
}

// Same thing, but using array notation
void times3(int a[], int len)
{
    for(int i = 0; i < len; i++)
    {
        printf("%d\n", a[i] * 3);
    }
}

// Same thing, but ussing array notation with size
void times4(int a[5], int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("%d\n", a[i] * 4);
    }
}

int main(void)
{
    int j[4]; // array of 4 ints

    j[0] = 3;
    j[1] = 5;
    j[2] = 67;
    j[3] = 657;

    for (int i = 0; i < 4; i++){
        printf("%d\n", j[i]);
    }

    // or you can always do this
    int beta[5] = {22, 35, 4590, 16, 64}; // initialize with all this values;

    for (int i = 0; i < 5; i++){
        printf("%d\n", beta[i]);
    }

    int a[5] = {22, 37, 3490};

    // is the same as:

    int b[5] = {22, 37, 3490, 0, 0}; 

    // common shortcut if you want to set entire array to zero:
    int c[100] = {0};

    // Lastly you can also have C compute the size of the array from the initializer
    int d[] = {22, 35, 564}; // array of 3 ints

    
    printf("\n");
    // pointer to array

    int e[5] = {11, 22, 33, 44, 55};
    int *arr_p = e; // points to the first element of array

    printf("%d\n", *arr_p);


    // array in functions

    printf("\n");
    int x[5] = {11, 22, 33, 44, 55};
    times2(x, 5);
    printf("\n");  
    times3(x, 5);
    printf("\n");
    times4(x, 5);
}