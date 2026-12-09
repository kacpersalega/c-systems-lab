#include <stdio.h>

typedef int antelope; // Make 'antelope' alias for 'int'

//  Anonymous struct! It has no name!
//         |
//         v
//      |----|
typedef struct {
    char *name;
    int leg_count, speed;
} animal;                         // <-- new name

int main(void)
{
    antelope x = 10; // type 'antelope' is the same as type 'int'
    
    animal z;         // This also works because "animal" is an alias
    
}