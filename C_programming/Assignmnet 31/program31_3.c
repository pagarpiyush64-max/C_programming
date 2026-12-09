#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iMax=0;
    int iMin=Arr[0];

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax=Arr[iCnt];
        }
        else if(Arr[iCnt]<iMin)
        {
            iMin=Arr[iCnt];
        }
    }
    int Difference=iMax-iMin;
    return Difference;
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

    iRet=Difference(p,iSize);

    
    printf("%d is Difference between Maximum and Minimum",iRet);
    

    free(p);

    return EXIT_SUCCESS;
}