#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCount=0;
    if(str[iCount]!='\0')
    {
        iCount++;
        Strlen(str);
    }
    return iCount;
}

int main()
{
    int iRet=0;
    char arr[20];

    printf("Enter the string:");
    scanf("%[^'\n']s",arr);

    iRet=Strlen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}