//PROGRAM TO FIND LENGTH, COPY, CONCATINATE, COMPARE, REVERSE OF
//STRING USING PREDEFINEDFUNCTION.
#include<stdio.h>
#include<string.h>
int main(){
    char str1[20],str[10],str2[10];
    printf("Enter one string\n");
    fgets(str,10,stdin);
    printf("Enter one other string\n");
    fgets(str1,10,stdin);
    printf("length of 1st string is %d\n",strlen(str));
    printf("length of 1st string is %d\n",strlen(str1));
    strcpy(str2,str);
    printf("The copy of str to str2 %s\n",str2);
    printf("The output of comparing str and str1 ==%d\n",strcmp(str,str1));
    strcat(str2,str1);
    printf("The concatinate of str1 to str2 :\n%s",str2);
    printf("The reverse of str2 :\n%s",strrev(str2));
    return 0;
}