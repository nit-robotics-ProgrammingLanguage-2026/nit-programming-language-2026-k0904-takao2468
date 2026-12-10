#include <stdio.h>

/* 大文字と小文字を反転して表示する */
int main(void)
{
    char inputString[100];

    scanf("%99s", inputString);

    for (int index = 0; inputString[index] != '\0'; index++)
    {
        /* 小文字(a～z)はASCIIコードで32引いて大文字にする */
        if (inputString[index] >= 'a' && inputString[index] <= 'z')
        {
            inputString[index] -= 32;
        }
        /* 大文字(A～Z)はASCIIコードで32足して小文字にする */
        else if (inputString[index] >= 'A' && inputString[index] <= 'Z')
        {
            inputString[index] += 32;
        }
    }

    printf("%s", inputString);

    return 0;
}
