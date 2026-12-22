/*
     Input :   4
     Output : -4     -3    -2    -1    0     1    2    3    4

*/
#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
     int iCnt = 0;

     for(iCnt = -iNo; iCnt <= 0; iCnt++)     //O(N)
     {
          printf("%d\t",iCnt);         
     }
     
     for(iCnt = 1; iCnt <= iNo; iCnt++)      //O(N)
     {
          printf("%d\t",iCnt);                    //Sequence of iteration
     }

     printf("\n");
}

//Time Complexity : O(2N)                         //for = while ->same Tc

int main()
{    
     int iValue = 0;

     printf("Enter the Value : ");
     scanf("%d",&iValue);

     Pattern(iValue);
     return EXIT_SUCCESS;
}

//TC: 2N