#include<stdio.h>
int fact(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    int n,r;
    printf("Enter the value of n and r \n");
    scanf("%d%d",&n,&r);
    printf("The value of nCr is %d",fact(n)/(fact(r)*fact(n-r)));
    return 0;
}