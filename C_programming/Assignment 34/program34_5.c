#include <stdio.h>
#include <stdlib.h>

int Mult(int iNo)
{
    static int iCnt=0;
    static int iMulti=1;
    if(iCnt<iNo)
    {
        int iDig=iNo%10;
        iMulti=iMulti*iDig;
        iNo=iNo/10;
        Mult(iNo);
    }
    return iMulti;
}

int main()
{
    int iValue=0,iRet=0;
    printf("Enter the Number:");
    scanf("%d",&iValue);
    iRet=Mult(iValue);

    printf("%d is a Sum of Number",iRet);
    return EXIT_SUCCESS;
}