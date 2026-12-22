/*
97      a
98      b
99      c
100     d
101     e
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{    
     int iCnt = 0;

     for(iCnt = 97; iCnt <= 122 ; iCnt++)
     {
          printf("%d\t%c\n",iCnt,iCnt);
     }
     return EXIT_SUCCESS;
}
//A a 0
