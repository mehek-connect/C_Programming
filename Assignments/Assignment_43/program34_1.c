#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t*\t",iNo);

        iNo--;

        Pattern(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}