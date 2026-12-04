//WRITE A C PROGRAM USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.
#include<stdio.h>
void len(char *a);
void len(char *a){
    int len=0;
    for(int i=0;i<50;i++){
        if(*a==' '){
            len++;
        }
        *a++;
    }
    printf("The no of words in string is=%d\n",len+1);
}
int main(){
    char str[50];
    printf("Enter The string\n");
    gets(str);
    char* ptr=str;
    len(ptr);
    return 0;
}