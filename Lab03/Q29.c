#include<stdio.h>
void strcopy(char s1[],char s2[]){
    int i=0;
    while(s2[i]!='\0'){
        s1[i]=s2[i];
        i++;
    }
    s1[i]='\0';
    printf("The copied s2 in s1 :%s",s1);
}
int main(){
    char s2[10]="Yashpatel";
    char s1[10];
    strcopy(s1,s2);
    return 0;
}