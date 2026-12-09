#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[],int iLength)
{
    

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        int iSum=0,iDig;
        while(Arr[iCnt]!=0)
        {
            iDig=Arr[iCnt]%10;
            iSum=iSum+iDig;
            Arr[iCnt]=Arr[iCnt]/10;
        }
        printf("%d\t",iSum);
    }
    
}

int main()
{
    int iSize=0,iCnt=0;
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

    DigitsSum(p,iSize);
    
    free(p);

    return EXIT_SUCCESS;
}