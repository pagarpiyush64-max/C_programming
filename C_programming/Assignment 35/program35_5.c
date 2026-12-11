#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev=0;
    
    
    if(iNo!=0)
    {
        int iDigit=iNo%10;
        iRev=iRev*10+iDigit;
        iNo=iNo/10;
        Reverse(iNo);
    }
    return iRev;
}

int main()
{
    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Reverse(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}