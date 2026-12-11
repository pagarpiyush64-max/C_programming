#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    static int iCnt=1;
    static int iFact=1;
    if(iCnt<=iNo)
    {
        iFact=iFact*iCnt;
        iCnt++;
        Fact(iNo);
    }
    return iFact;
}

int main()
{
    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Fact(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}