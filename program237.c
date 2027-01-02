#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{    
    char Arr[20]="jay Ganesh";
    char *ptr = NULL;

    ptr = &(Arr[0]);
    
    while(*ptr != '\0')                            //kuthparant fura c aahe mahit aahe use while
    {
        printf("%c\n",*ptr);
         ptr++;
    }
    

     return EXIT_SUCCESS;
}

// G
// a
// n
// e
// s
// h
