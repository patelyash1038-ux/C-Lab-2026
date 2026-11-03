//WRITE A FUNCTION TO READ AN ARRAY AND FOUND OUT MAXIMUM.
#include<stdio.h>
void max(int arr[],int n){
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("\nThe max value is %d",max);
}
int main(){
    int n;
    printf("Enter the no of elements in array");
    scanf("%d",&n);
    int arr[n];
    printf("Enter Elements\n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    max(arr,n);
    return 0;
}