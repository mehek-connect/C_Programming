#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    if(iNo > 0)
    {
        printf("*\t");
        iNo--;

        Pattern(iNo);
    }
}

int main()
{
    Pattern(6);

    return EXIT_SUCCESS;
}