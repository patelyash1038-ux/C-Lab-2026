// PROGRAM TO CHECK WHETHER A GIVEN STRING IS PALINDROME OR NOT.
#include <stdio.h>
#include <string.h>
int main()
{
    char str1[30],str2[30];
    printf("Enter one string\n");
    gets(str1);
    strcpy(str2,str1);
  
    if (strcmp(strrev(str1), str2) == 0)
    {
        printf("The given string is palindrome");
    }
    else
    {
        printf("The given string is not palindrome");
    }
    return 0;
}