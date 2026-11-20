// 85)PROGRAM TO REPLACE A PARTICULAR CHARACTER OF STRING WITH ANOTHER CHARACTER
#include <stdio.h>

int main()
{
    char str[30], key1, key2;
    printf("Enter one string\n");
    gets(str);
    printf("Enter the character in string to replace--\n");
    scanf("%c", &key1);
    getchar();
    printf("Enter the character to be replaced in string--\n");
    scanf("%c", &key2);
    getchar();
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == key1)
        {
            str[i] = key2;
        }
    }
    printf("The new string-- %s", str);
    return 0;
}