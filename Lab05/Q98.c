/*WRITE A C PROGRAM TO FIND THE PRODUCT OF 2 MATRICES USING POINTER USING DYNAMIC MEMORY
ALLOCATION.*/
#include<stdio.h>
#include <stdlib.h>

int main(){
    int n,m,p;
    printf("Enter No. row of 1st matrix\nNo. column of 1st matrix and No. row of 2nd matrix(same)\nNo. column of 2nd matrix\n");
    scanf("%d%d%d",&n,&m,&p);
    int **arr1=malloc(sizeof(int*)*n);
    int **arr2=malloc(sizeof(int*)*m);
    for(int i=0;i<n;i++){
        arr1[i]=malloc(sizeof(int)*m);
    }
    for(int i=0;i<m;i++){
        arr2[i]=malloc(sizeof(int)*p);
    }
    printf("Enter the %d elements of 1st matrix rowwise",n*m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Enter the %d elements of 2nd matrix rowwise",p*m);
    for(int i=0;i<m;i++){
        for(int j=0;j<p;j++){
            scanf("%d",&arr2[i][j]);
        }
    }
    int **arr3=malloc(sizeof(int*)*n);
    for(int i=0;i<n;i++){
        arr3[i]=calloc(p,sizeof(int));
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            for(int k=0;k<m;k++){
                arr3[i][j]+=arr1[i][k]*arr2[k][j];
            }
        }
    }
    printf("The MUltipliaction matrix is as follows\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            printf("%d\t",arr3[i][j]);
        }
        printf("\n");
    }
    return 0;
}