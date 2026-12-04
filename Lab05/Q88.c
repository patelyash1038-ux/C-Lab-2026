#include<stdio.h>
void copy(int *a,int *b,int n);
void copy(int *a,int *b,int n){
    for(int i=0;i<n;i++){
        *b++=*a++;
    }
}
//WRITE A PROGRAM TO COPY ELEMENT OF ONE ARRAY TO ANOTHER ARRAY USING POINTERS.
int main(){
    int n;
    printf("Enter the desired size of array");
    scanf("%d",&n);
    int a[n],b[n];
    printf("Enter the elements of array");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int *ptr1=a;
    int *ptr2=b;
    copy(ptr1,ptr2,n);
    for(int i=0;i<n;i++){
        printf("%d",b[i]);
    }
}