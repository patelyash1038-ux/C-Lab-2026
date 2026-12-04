//WRITE A C PROGRAM USING POINTERS TO FIND THE BIGGEST OF GIVEN LIST OF N INTEGERS.
#include<stdio.h>

int main(){
    int n;
    printf("Enter the value of N\n");
    scanf("%d",&n);
    int a[n],max;
    int *ptr=a;
    printf("Enter the numbers\n");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(int i=0;i<n;i++){
        if(max<*ptr){
            max=*ptr;
        }
        ptr++;
    }
    printf("The max no of all is %d",max);
    return 0;
}