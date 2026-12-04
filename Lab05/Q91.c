/*WRITE A PROGRAM TO CALCULATE THE SQUARE AND CUBE OF AN ENTERED NUMBER USING POINTER OF A
VARIABLE CONTAINING THE ENTERED NUMBER.*/
#include<stdio.h>

int main(){
    int a;
    printf("Enter one number\n");
    scanf("%d",&a);
    int *ptr1=&a;
    printf("The square and cube of entered number are as follows--%d\t%d",*ptr1**ptr1,*ptr1**ptr1**ptr1);
    return 0;
}