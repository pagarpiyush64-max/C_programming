#include <stdio.h>
#include <stdlib.h>

int Sum(int iNo)
{
    static int iCnt=0;
    static int iSum=0;
    if(iCnt<iNo)
    {
        int iDig=iNo%10;
        iSum=iSum+iDig;
        iNo=iNo/10;
        Sum(iNo);
    }
    return iSum;
}

int main()
{
    int iValue=0,iRet=0;
    printf("Enter the Number:");
    scanf("%d",&iValue);
    iRet=Sum(iValue);

    printf("%d is a Sum of Number",iRet);
    return EXIT_SUCCESS;
}