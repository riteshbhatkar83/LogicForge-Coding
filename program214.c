/*
iRow = 4;
iCol = 4;

1       2       3       4

1       2       3       4

1       2       3       4

1       2       3       4                                                                      

*/
#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRow, int iCol)
{
      int i = 0 , j = 0;

      for(i = 1; i <= iRow; i++)                //set number (3)        
      {
            for(j = 1; j <= iCol; j++)          //push 15
             {
                  printf("%d\t",j);
             }
            printf("\n\n");                     //water
      }
}

int main()
{    
      int iValue1 = 0;  
      int iValue2 = 0;  

      printf("Enter Number of Rows : \n");
      scanf("%d",&iValue1);

      printf("Enter Number of Columns : \n");
      scanf("%d",&iValue2);

      Pattern(iValue1,iValue2);

     return EXIT_SUCCESS;
}

//photo matrix book