#include<stdio.h>
int strcomp(char s1[],char s2[]){
    if(s1[0]==s2[0]){
        return 0;
    }
    else if(s1[0]>s2[0]){
        return 1;
    }
    else if(s1[0]<s2[0]){
        return -1;
    }
}
int main(){
    char s2[10]="Yash";
    char s1[10]="Patel";
    printf("s1:%s\n",s1);
    printf("s2:%s\n",s2);
    int result=strcomp(s1,s2);
    printf("The result is %d",result);
    return 0;
}