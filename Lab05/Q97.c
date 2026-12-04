//WRITE A C PROGRAM TO COUNT THE NUMBER OF VOWELS IN A STRING USING POINTER
#include<stdio.h>
#include<ctype.h>
int main(){
    int n,count=0;
    printf("Enter the desired size of string\n");
    scanf("%d",&n);
    getchar();
    char a[n];
    printf("Enter the elements of string\n");   
    gets(a);
    char* ptr =a;
    for(int i=0;i<n;i++){
        if(toupper(*ptr)=='A'||toupper(*ptr)=='E'||toupper(*ptr)=='I'||toupper(*ptr)=='O'||toupper(*ptr)=='U'){
            count++;
        }
            ptr++;
    }   
    printf("The no of vowels are %d",count);
    return 0;
}