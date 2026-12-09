#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength)
{
    int SumOdd=0;
    

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]%2!=0)
        {
          SumOdd=SumOdd+Arr[iCnt];  
        }
    }
    return SumOdd;
}

int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int *p=NULL;

    printf("Enter the number of elements:");
    scanf("%d",&iSize);

    p=(int *)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unnable to allocated Memory");
        return EXIT_FAILURE;
    }
    
    printf("Enter the %d elements",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet=Product(p,iSize);

    printf("Odd Product are %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}