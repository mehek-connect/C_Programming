#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    static char ch = 'A';

    if(iNo > 0)
    {
        printf("%c\t", ch);
        ch++;

        iNo--;

        Pattern(iNo);
    }
}

int main()
{
    Pattern(6);

    return EXIT_SUCCESS;
}