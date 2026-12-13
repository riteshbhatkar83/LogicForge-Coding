#include<stdio.h>
#include<stdlib.h>

int CountDigits(int iNo)
{
    int iDigit = 0;
    int iCnt = 0;
    
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
            iCnt++;
    }  
    return iCnt;
}

int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }  
    return iSum;
}

float AverageDigits(int iNo)
{
    int iDigits = 0 , iSum = 0 , iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    iSum = SumDigits(iNo);
    iCnt = CountDigits(iNo);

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

    printf("Average of Digits : %.2f\n",fRet);

    return EXIT_SUCCESS;
}

//cnt to count