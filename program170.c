#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iDigits = 0 , iSum = 0 , iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigits = iNo % 10;
        iSum = iSum + iDigits;
        iCnt++;
        iNo = iNo / 10;
    }

    float fAvg = (float)iSum/(float)iCnt;                            
    return fAvg;
}


int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number: \n");
    scanf("%d" , &iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digits : %f\n",fRet);            //.2f

    return EXIT_SUCCESS;
}