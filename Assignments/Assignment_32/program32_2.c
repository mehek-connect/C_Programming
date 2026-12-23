#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t",iNo);
        iNo--;

        Display(iNo);
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}