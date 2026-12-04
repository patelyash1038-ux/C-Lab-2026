//WRITE A PROGRAM TO FIND LENGTH OF A GIVEN STRING INCLUDING AND EXCLUDING SPACES USING POINTERS.
#include<stdio.h>
void len(char *a);
void len(char *a){
    int len1=0,len2=0;
    for(int i=0;i<50;i++){
        if(*a!='\0'){
            len1++;
            len2++;
        }
        if(*a==' '){
            len2--;
        }
        *a++;
    }
    printf("The length including spaces=%d\n",len1);
    printf("The length excluding spaces=%d\n",len2);
}
int main(){
    char str[50];
    printf("Enter The string\n");
    gets(str);
    char* ptr=str;
    len(ptr);
    return 0;
}