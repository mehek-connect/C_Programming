#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
    if(iNo == 1)
    {
        return 1;
    }

    return iNo * Factorial(iNo - 1);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is: %d\n",iRet);

    return EXIT_SUCCESS;
}