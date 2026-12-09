# pointers 2: arithmetic

In short, if you have a pointer to a type, adding one to the pointer moves to the next item of that type directly after it in memory.

```C
int a[5] = {11, 22, 33, 44, 55};

int *p = a;
printf("%d\n", *p);  // Prints 11
printf("%d\n", *(p + 1));  // Prints 22!!
```
C knows that p is a pointer to an int. So it knows the sizeof an int83 and it knows to skip that many bytes to get to the next int after the first one!

So a pointer is an index into memory, somewhere.

If we add 1 to that pointer, it actually jumps ahead sizeof(int) bytes to the next int. It knows to jump that far ahead because it’s an int pointer. If it were a float pointer, it’d jump sizeof(float) bytes ahead to get to the next float!

11.3 void Pointers
You’ve already seen the void keyword used with functions that indicates no parameters or no return value, but this is an entirely separate, unrelated animal.

A void* is definitely a pointer to an existing thing. But the void part of it indicates that we don’t know the type of the thing. And sometimes, believe it or not, that’s really useful. It enables us to write code that’s a little more type-agnostic, which is some nice flexibility to have in a typed language like C.