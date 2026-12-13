#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int iSum = 0;
    int iCnt = 0;
    int iDigits = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigits = iNo % 10;
        iSum = iSum + iDigits;
        iNo = iNo / 10;
        iCnt++;
    }
    float fAvg = (float)iSum/(float)iCnt;
    return fAvg ;
}


int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number: \n");
    scanf("%d" , &iValue);

    fRet = AverageDigits(iValue);

    printf("Average of Digits : %.2f\n",fRet);

    return EXIT_SUCCESS;
}