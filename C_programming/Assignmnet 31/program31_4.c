#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[],int iLength)
{
    

    for(int iCnt=0;iCnt<iLength;iCnt++)
    {
        int iCount=0;
        int Temp=Arr[iCnt];
        while(Arr[iCnt]!=0)
        {
            
            iCount++;
            Arr[iCnt]=Arr[iCnt]/10;
        }
         
        if(iCount==3)
        {
           printf("%d\t",Temp);
        }
    }
    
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

    Digits(p,iSize);
    
    free(p);

    return EXIT_SUCCESS;
}