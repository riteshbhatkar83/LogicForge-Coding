/*
65      101     41      A
66      102     42      B
67      103     43      C
68      104     44      D
69      105     45      E
70      106     46      F
71      107     47      G
72      110     48      H
73      111     49      I ...
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{    
     char ch = '\0';

     for(ch = 'A'; ch <= 'Z' ; ch++)
     {
          printf("%d\t%o\t%x\t%c\n",ch,ch,ch,ch);
     }
     return EXIT_SUCCESS;
}


// char stores characters, but internally characters have numerical codes (ASCII values).

//😄 You can say ch and iCnt are interchangeable (swapable) in these particular programs
// char ch = 'A';   // ASCII 65
// int iCnt = 'A';  // ASCII 65

// printf("%d", ch);  // 65
// printf("%c", ch); // A
