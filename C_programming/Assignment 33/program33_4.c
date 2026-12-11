#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    static int iCnt=0;
    if(iCnt<=iNo)
    {
        printf("%c\t",65+iCnt);
        iCnt++;
        Display(iNo);
    }
    
}

int main()
{
    int iValue=0;
    printf("Enter the Number:");
    scanf("%d",&iValue);
    Display(iValue);

    return EXIT_SUCCESS;
}