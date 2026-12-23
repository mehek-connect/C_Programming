#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo <= 5)
    {
        printf("%d\t", iNo);
        iNo++;

        Display(iNo);
    }
}

int main()
{
    Display(1);

    return EXIT_SUCCESS;
}