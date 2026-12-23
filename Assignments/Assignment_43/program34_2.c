#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    if(*str != '\0')
    {
        return 1 + Strlen(str + 1);
    }

    return 0;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%s", Arr);

    iRet = Strlen(Arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}