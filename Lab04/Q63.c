#include<stdio.h>
void swap(int n1,int n2){
   printf("\nBefore swap %d  %d",n1,n2);
   int temp;
   temp=n1;
   n1=n2;
   n2=temp;
   printf("\nAfter swap %d  %d",n1,n2);
}
int main(){
    int num1,num2;
    printf("Enter the number");
    scanf("%d%d",&num1,&num2);
    swap(num1,num2);
    return 0;
}