#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int iLength)
{

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            return TRUE;
        }
    
    }
}

int main()
{
    int iSize=0,iCnt=0;
    BOOL iRet=FALSE;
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

    iRet=Check(p,iSize);

    if(iRet==TRUE)
    {
        printf("11 is Present");
    }
    else
    {
        printf("11 is Absent");
    }
    

    free(p);

    return EXIT_SUCCESS;
}