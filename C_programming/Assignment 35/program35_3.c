#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount=0;
    static int iCnt=0;
    if(str[iCnt]!='\0')
    {
        
        if(str[iCnt]>=97 && str[iCnt]<=122)
        {
            iCount++;
        }
        iCnt++;
        Small(str);
    }
    return iCount;
}

int main()
{
    int iRet=0;
    char arr[20];

    printf("Enter the string:");
    scanf("%[^'\n']s",arr);

    iRet=Small(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}