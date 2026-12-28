#include <stdio.h>
#include <stdlib.h>

int main()
{    
    char Arr[] = {'G','a','n','e','s','h','\0'};

    printf("%s\n",Arr);

        printf("Size of Array is : %d\n",sizeof(Arr));


     return EXIT_SUCCESS;
}
// Ganesh
// Size of Array is : 7


// Character Array:          Storing multiple characters in a character array.
// String in C:              A character array terminated by a null character ('\0').
// Null Character ('\0'):    Indicates the end of a string.
// %s Format Specifier:      Used to print a string.
// sizeof() Operator:        Returns the total memory occupied by the array.

// 6 bytes for Ganesh
// 1 byte for '\0'