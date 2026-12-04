#include<stdio.h>
/*WRITE A PROGRAM TO COPY ONE ARRAY INTO ANOTHER ARRAY .ORDER OF ELEMENTS OF SECOND ARRAY SHOULD
BE OPPOSITE TO FIRST ARRAY.*/
void copy(int *a,int *b,int n);
void copy(int *a,int *b,int n){
    b+=n-1;
    for(int i=0;i<n;i++){
        *b--=*a++;
    }
}
int main(){
    int n;
    printf("Enter the desired size of array\n");
    scanf("%d",&n);
    int a[n],b[n];
    printf("Enter the elements of array\n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int *ptr1=a;
    int *ptr2=b;
    copy(ptr1,ptr2,n);
    printf("The elements in b are --");
    for(int i=0;i<n;i++){
        printf("%d\t",b[i]);
    }
}