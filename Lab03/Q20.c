#include<stdio.h>
int prime(int n){
   int flag=0;
   for(int i=2;i<=n/2;i++){
        if(n%i==0)
            flag=1;
   }
   if(flag==0)
    return 1;
   else
     return 0;
}
int main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    printf("Return %d",prime(num));

    return 0;
}