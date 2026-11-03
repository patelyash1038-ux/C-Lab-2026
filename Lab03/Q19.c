#include<stdio.h>
void fibonacci(int n){
    int n1=1,n2=1,temp;
   for(int i=1;i<=n;i++){
        printf("%d,",n1);
        n2=n1+n2;
        n1=n2-n1;
   }
}
int main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    fibonacci(num);
    return 0;
}