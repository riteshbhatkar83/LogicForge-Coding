#include<stdio.h>
#include<stdlib.h>

void DisplayDigits(int iNo)
{
    int iDigits = 0;
    
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo != 0)
    {
        iDigits = iNo % 10;
        printf("%d\n"  , iDigits);
        iNo = iNo / 10;
    }
    
   
    
}

int main()
{
    int iValue = 0;
    printf("Enter number: \n");
    scanf("%d" , &iValue);

    DisplayDigits(iValue);

    return EXIT_SUCCESS;
}

//   while (iNo != 0) 
//         {       
//                 iDigit = iNo % 10;
//                  logic----------------
//                 iNo = iNo / 10;                                                 
//         }  


//    for(iCnt = 1; iCnt <= iNo/2; iCnt++)           
//     {
//         logic--------------------------
//     }