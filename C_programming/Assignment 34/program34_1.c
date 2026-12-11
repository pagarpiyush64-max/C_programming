#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    static int iCnt=0;
    if(iCnt<iNo)
    {
        printf("%d\t*\t",iNo);
        iNo--;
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