#include<stdio.h>
void checkvowel( char ch){
    if(ch=='a' ||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        printf("It is vowel");
    else    
        printf("It is not vowel");
}
int main(){
    char ch;
    printf("Enter one character\n");
    scanf("%c",&ch);
    checkvowel(ch);
    return 0;
}