#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[],int iLength,int iNo)
{
    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==iNo)
        {
            return iCnt;
        }
    
    }
    return -1;
    
}

int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int iValue=0;
    int *p=NULL;

    printf("Enter the number of elements:");
    scanf("%d",&iSize);

    printf("Enter the number to find Frequency:");
    scanf("%d",&iValue);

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

    iRet=FirstOcc(p,iSize,iValue);

    if(iRet==-1)
    {
        printf("The number is not Present");
    }

    else
    {
        printf("the First Occurance is present at %d",iRet);
    }
    

    free(p);

    return EXIT_SUCCESS;
}