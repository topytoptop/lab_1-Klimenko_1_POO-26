#include <stdio.h>

void copy_string(char *dest, char *src) 
{
    while (*src != '\0') 
    {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

int main(void) 
{
    char str1[100], str2[100];

    printf("Vvedite stroku: ");
    scanf("%s", str1);
    copy_string(str2, str1);

    printf("Ishodnaya stroka: %s\n", str1);
    printf("Skopirovannaya stroka: %s\n", str2);

    return 0;
}