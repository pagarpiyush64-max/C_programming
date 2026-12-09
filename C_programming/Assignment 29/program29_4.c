#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[],int iLength)
{
    int Freq=0;

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        if(Arr[iCnt]==11)
        {
            Freq++;
        }
    
    }
    return Freq;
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

    iRet=Frequency(p,iSize);

    printf("Frequncy of 11 is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}