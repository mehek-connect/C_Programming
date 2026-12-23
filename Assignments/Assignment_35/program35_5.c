#include<stdio.h>
#include<stdlib.h>

void Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;

        Reverse(iNo);
    }
    else
    {
        printf("Reverse number is: %d\n", iRev);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Reverse(iValue);

    return EXIT_SUCCESS;
}