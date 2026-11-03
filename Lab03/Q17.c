#include<stdio.h>
void armstrong(int n){
   int final=0,remainder;
   int N=n,i=0;
   while(N!=0){
        i++;
        N/=10;
   }
   N=n;
   for(int j=1;j<=i;j++){
        int power=1;
        remainder=N%10;
        for(int k=1;k<=i;k++){
            power*=remainder;
        }
        final+=power;
        N/=10;
   }
   if(final==n)
    printf("No. is Armstrong");
   else
     printf("No. is not Armstrong");
}
int main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    armstrong(num);
    return 0;
}