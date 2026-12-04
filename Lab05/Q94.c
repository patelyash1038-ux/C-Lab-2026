/*WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS.FOR
EXAMPLE,
ST =”SVNITJAVA” IS COPIED AS “AVAJTINVS”*/
#include<stdio.h>
void copy(char *a,char *b,int n);
void copy(char *a,char *b,int n){
    b+=n-1;
    for(int i=0;i<n;i++){
        *b--=*a++;
    }
}
int main(){
    int n;
    printf("Enter the desired size of string\n");
    scanf("%d",&n);
    getchar();
    char a[n],b[n];
    printf("Enter the elements of string\n");   
    gets(a);     
    char *ptr1=a;
    char *ptr2=b;
    copy(ptr1,ptr2,n);
    printf("The elements in b are --");
    puts(b);
}