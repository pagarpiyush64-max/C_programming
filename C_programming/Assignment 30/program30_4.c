#include<stdio.h>
#include<stdlib.h>

void range(int Arr[],int iLength,int iStart,int iEnd)
{
    
    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>=iStart && Arr[iCnt]<=iEnd)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }  
}

int main()
{
    int iSize=0,iRet=0,iCnt=0;
    int iValue1=0,iValue2=0;
    int *p=NULL;

    printf("Enter the number of elements:");
    scanf("%d",&iSize);

    printf("Enter the Start and End point:");
    scanf("%d%d",&iValue1,&iValue2);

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

    range(p,iSize,iValue1,iValue2);
    

    free(p);

    return EXIT_SUCCESS;
}