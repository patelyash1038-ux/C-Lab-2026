#include<stdio.h>
void stringlength(char s[]){
    int i=0;
    while(s[i]!='\0'){
        i++;
    }
    printf("The length of string is %d",i);
}
int main(){
    char s[]="YashPatel";
    stringlength(s);
    return 0;
}