/*
Display AskeyTable Of Capital
65      101     41      A
66      102     42      B
67      103     43      C
68      104     44      D
69      105     45      E
70      106     46      F
71      107     47      G
72      110     48      H
73      111     49      I
74      112     4a      J
75      113     4b      K
76      114     4c      L
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{    
     int iCnt = 0;

     for(iCnt = 'A'; iCnt <= 'Z' ; iCnt++)
     {
          printf("%d\t%o\t%x\t%c\n",iCnt,iCnt,iCnt,iCnt);
     }
     return EXIT_SUCCESS;
}
