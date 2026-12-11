#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    static int iCnt=0;
    if(iCnt<=iNo)
    {
        printf("%c\t",97+iCnt);
        iCnt++;
        Display(iNo);
    }
    
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}