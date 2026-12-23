#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    static char ch = 'a';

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
    int iNo = 0;

    printf("Enter number: ");
    scanf("%d", &iNo);

    Pattern(iNo);

    return EXIT_SUCCESS;
}