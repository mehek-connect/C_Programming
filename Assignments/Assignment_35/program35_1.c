#include<stdio.h>
#include<stdlib.h>

int CountWhite(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }

        str++;
        CountWhite(str);
    }

    return iCount;
}

int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter a string:\n");
    fgets(Arr, sizeof(Arr), stdin);

    iRet = CountWhite(Arr);

    printf("Number of white spaces are: %d\n", iRet);

    return EXIT_SUCCESS;
}