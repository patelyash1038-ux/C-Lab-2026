#include<stdio.h>
void palindrome(int n){
   int final=0,remainder;
   int N=n;
   while(N!=0){
        remainder=N%10;
        final=final*10 + remainder;
        N/=10;
   }
   if(final==n)
    printf("No. is Palindrome");
   else
     printf("No. is not Palindrome");
}
int main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    palindrome(num);
    return 0;
}