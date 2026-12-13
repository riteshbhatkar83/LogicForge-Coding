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

float AverageDigits(int iTotal, int iFrequency)
{
    float fAns = 0.0f;

    fAns = (float)iTotal/(float)iFrequency;

    return fAns;
}

int main()
{
    int iValue = 0, iSum = 0 , iCnt = 0;
    float fAvg = 0.0f;

    printf("Enter number: \n");
    scanf("%d" , &iValue);

    iSum = SumDigits(iValue);
    iCnt = CountDigits(iValue);

    fAvg = AverageDigits(iSum, iCnt);   

    printf("Number of Digits : %d\n",iCnt);
    printf("Summation of Digits : %d\n",iSum);
    printf("Average of Digits : %.2f\n",fAvg);

    return EXIT_SUCCESS;
}

//cnt to count
