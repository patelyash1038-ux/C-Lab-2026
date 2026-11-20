//PROGRAM TO COUNT LOWER CASE,UPPER CASE LETTER,DIGITS,SPECIAL SYMBOLS IN A GIVEN LINE OF TEXT.
#include<stdio.h>

int main(){
    char str[30];
    int lower=0,upper=0,digits=0,symbols=0,spaces=0;
    printf("Enter one string\n");
    fgets(str,30,stdin);
    for(int i=0;i<sizeof(str) && str[i]!='\0';i++){
        if(str[i]>=65&&str[i]<=90){
            upper++;
        }
        else if(str[i]>=97&&str[i]<=122){
            lower++;
        }
        else if(str[i]>=48&&str[i]<=57){
            digits++;
        }
        else if(str[i]==' '){
            spaces++;
        }
        else{
            symbols++;
        }
    }
    printf("The upper case characters are %d\n",upper);
    printf("The lower case characters are %d\n",lower);
    printf("The digits characters are %d\n",digits);
    printf("The space characters are %d\n",spaces);
    printf("The special symbols are %d\n",symbols);
    return 0;
}