/*
     Input :   4
Output : A     B    C    D

input : 30
          A
          .
          .
          Z
          [
          \
          ]
          ^
*/
#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
     int iCnt = 0;
     char ch = '\0';

     ch = 'A';

     for(iCnt = 1 ; iCnt <= iNo ; iCnt++)
     {
          printf("%c\n",ch);
          ch++;
     }

     printf("\n");
}


int main()
{    
     int iValue = 0;

     printf("Enter the Value : ");
     scanf("%d",&iValue);

     Pattern(iValue);
     return EXIT_SUCCESS;
}

//3rd technique
//photo