#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount=0;
    static int iCnt=0;
    if(str[iCnt]!='\0')
    {
        iCnt++;
        if(str[iCnt]==' ')
        {
            iCount++;
        }
        WhiteSpace(str);
    }
    return iCount;
}

int main()
{
    int iRet=0;
    char arr[20];

    printf("Enter the string:");
    scanf("%[^'\n']s",arr);

    iRet=WhiteSpace(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}