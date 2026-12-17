#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPlandrome(int iNo)
{
    int iDigit = 0, iRev = 0;
    int iTemp = 0;                      //temperary variable  //Xerox before it get get damage
    iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo /10;
    }

     if(iRev == iTemp)                    // issue solve
     {
        return true;
     }              
     else
     {
        return false;
     }      
}


int main()
{   
    int iValue = 0;
    bool bRet = false;

    printf("Enter number: \n");
    scanf("%d" ,&iValue);

    bRet = CheckPlandrome(iValue);

    if(bRet == true)
    {
        printf("it is palandrome");
    }
    else
    {
        printf("it is Not palandrome");        
    }
    return EXIT_SUCCESS;
}


//problem of fdigit end