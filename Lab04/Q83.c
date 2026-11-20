// PROGRAM TO READ A STRING AND ARRANGE ALL CHARACTER AS THEY APPEAR IN DICTIONARY.(SORT).
#include <stdio.h>
#include <ctype.h>
int main()
{
    char str[30];
    printf("Enter one string\n");
    fgets(str, 30, stdin);
    for (int i = 0; i < 30 && str[i] != '\0'&&str[i] != '\n'; i++)
    {   
        char temp;
        int min = i;
        for (int j = i; j < 30 && str[j] != '\0'&&str[j] != '\n'; j++)
        {   
            
            if (tolower(str[min])>tolower(str[j]))
            {
                min = j;
            }
        }
            temp=str[i];
            str[i]=str[min];
            str[min]=temp;
    }
    printf("The Sorted STring is %s",str);

    return 0;
}