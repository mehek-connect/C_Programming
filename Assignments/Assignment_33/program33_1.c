#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    if(iNo > 0)
    {
        printf("*\t");

        Pattern(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}