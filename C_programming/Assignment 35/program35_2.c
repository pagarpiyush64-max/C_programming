#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax=0;
    static int iCnt=0;
    if(iCnt<iNo)
    {
        int iDigit=iNo%10;
        if(iDigit>iMax)
        {
            iMax=iDigit;
        }
        iNo=iNo/10;
        iCnt++;
        Max(iNo);
    }
    return iMax;
}

int main()
{
    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Max(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}