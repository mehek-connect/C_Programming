#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    if(iNo > 0)
    {
        printf("%c\t", 'a' + (6 - iNo));
        iNo--;

        Pattern(iNo);
    }
}

int main()
{
    Pattern(6);

    return EXIT_SUCCESS;
}