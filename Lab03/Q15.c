#include<stdio.h>
void evenodd(int n){
    if(n%2==0 && n!=0){
        printf("The no. is even");
    }
    else if(n%2!=0 && n!=1){
        printf("The no. is odd");
    }
    else 
        printf("The no. is neither odd nor even");
}
int main(){
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    evenodd(num);
    return 0;
}