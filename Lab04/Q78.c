//PROGRAM TO CHECK WHETHER A CHARACTER IS PRESENT IN STRING OR NOT.
#include<stdio.h>

int main(){
    char str[30],key;
    int flag=0;
    printf("Enter one string\n");
    fgets(str,30,stdin);
    printf("Enter the char to check\n");
    scanf("%c",&key);
    for(int i=0;i<sizeof(str);i++){
        if(str[i]==key){
            printf("The %c is at %d position\n",key,i+1);
            flag=1;
        }   
    }
    if(flag==0){
        printf("No char found");
    }
    return 0;
}