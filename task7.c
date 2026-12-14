#include <stdio.h>

char* find_substring(char *str, char *sub) 
{
    char *s, *p;
    for (s = str; *s != '\0'; s++) 
    {
        p = sub;
        char *temp = s;
        while (*p != '\0' && *temp == *p) 
        {
            temp++;
            p++;
        }
        if (*p == '\0') 
        {
            return s;
        }
    }
    return NULL;
}
int main(void) 
{
    char str[100], sub[50];
    char *result;
    printf("Vvedite osnovnuyu stroku: ");
    scanf("%[^\n]", str);
    getchar();

    printf("Vvedite podstroku: ");
    scanf("%[^\n]", sub);

    result = find_substring(str, sub);
    
    if (result != NULL) 
    {
        printf("Podstroka naydena na pozitsii: %d\n", result - str + 1);
    } 
    else 
    {
        printf("Podstroka ne naydena\n");
    }

    return 0;
}