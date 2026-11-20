/*PROGRAM TO,WHICH READS YOUR NAME FROM THE KEY BOARD AND OUTPUT A LIST OF ASCII CODES.WHICH
REPRESENT YOUR NAME.*/
#include<stdio.h>

int main(){
    char str[30];
    printf("Enter one string\n");
    gets(str);
    printf("The ascii code of your name is \n");
    for (int i = 0; str[i] != '\0'; i++){
        printf("%d\t",str[i]);
    }
    return 0;
}