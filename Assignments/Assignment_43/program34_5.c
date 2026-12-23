#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return 1;
    }

    iDigit = iNo % 10;

    return iDigit * Mult(iNo / 10);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Multiplication of digits is: %d\n", iRet);

    return EXIT_SUCCESS;
}