#include<stdio.h>
void concatinate(char s1[],char s2[],int n,int m){
    int i=0;
    while(i!=m+n){
        s1[n+i]=s2[i];
        i++;
    }
    s1[i]='\0';
    printf("\nThe concanitate s2 in s1 :%s",s1);
}
int strlength(char s[]){
    int i=0;
    while(s[i]!='\0'){
       i++; 
    }
    return i;
}
int main(){
    char s2[10]="Patel";
    char s1[10]="Yash";
    printf("s1:%s\n",s1);
    printf("s2:%s\n",s2);
    int n =strlength(s1);
    int m =strlength(s2);
    concatinate(s1,s2,n,m);
    return 0;
}