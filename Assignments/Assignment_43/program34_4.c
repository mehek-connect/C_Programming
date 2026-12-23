#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;

        Sum(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Sum of digits is: %d\n",iRet);

    return EXIT_SUCCESS;
}