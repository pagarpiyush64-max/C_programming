#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iMin=9;
    
    if(iNo!=0)
    {
        int iDigit=iNo%10;
        
        if(iDigit<iMin)
        {
            iMin=iDigit;
        }
        iNo=iNo/10;
        Min(iNo);
    }
    return iMin;
}

int main()
{
    int iRet=0;
    int iValue=0;

    printf("Enter the Number:");
    scanf("%d",&iValue);

    iRet=Min(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}