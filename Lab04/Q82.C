#include<stdio.h>

int main(){
    char str[30];
    int words=0,ch=0, i;
    printf("Enter one string\n");
    fgets(str,30,stdin);
    for(i=0;i<sizeof(str)&&str[i]!='\0'&&str[i]!='\n';i++){
        if(str[i]==' '){
            words++;
        }
        else{   
            ch++;
        }
    }
    printf("The no of characters are %d\n",ch);
    printf("The no of words are %d\n",words+1);

    return 0;
}
