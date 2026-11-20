#include<stdio.h>
void strlength(char s[]);
void strlength(char s[]){
    int i=0;
    while(s[i]!='\0'){
       i++; 
    }
    printf("string length=%d",i);
}
int main(){
    char s[]="Yash";
    strlength(s);
    return 0;
}