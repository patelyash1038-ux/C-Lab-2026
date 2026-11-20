//PROGRAM TO CONVERT LOWER CASE STRING INTO UPPER CASE.
#include<stdio.h>

int main(){
    char str[30];
    printf("Enter one string\n");
    fgets(str,30,stdin);
    for(int i=0;i<sizeof(str);i++){
        if(str[i]<=122&&str[i]>=97){
            str[i]-=32;
        }
    }
    puts(str);
    return 0;
}