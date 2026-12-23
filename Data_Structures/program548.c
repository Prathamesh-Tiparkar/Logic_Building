#include<stdio.h>

int CountCaptial(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            iCount++;
        }
        str++;
        CountCaptial(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char Arr[20] = {'\0'};
    
    printf("Enter String : \n");
    scanf("%[^'\n]s",Arr);

    iRet = CountCaptial(Arr);
    printf("Number of Capital letters are  : %d \n",iRet);

    return 0;
}