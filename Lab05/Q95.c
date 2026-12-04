/*WRITE A C PROGRAM TO DECLARE A STRUCTURE WITH DATA MEMBERS EMPLOYEE NUMBER ,EMPLOYEE NAME
AND BASIC PAY OF THE EMPLOYEE. DECLARE A STRUCTURE POINTER AND AN ARRAY EMPLOY WITH 50 ELEMENTS
.THE PROGRAM SHOULD READ ‘N’ EMPLOYEE DETAILS AND PRINT THE LIST OF ALL EMPLOYEE ALONG WITH THE BASIC
A PAY.*/
#include<stdio.h>
typedef struct employee{
    int num;
    char name[20];
    int pay;
}emp;
int main(){
    int n;
    printf("Enter the no of employee\n");
    scanf("%d",&n);
    emp e[n];
    emp *ptr=e;
    printf("Enter The details of emp's in order num,name,pay");
    for(int i=0;i<n;i++){
        scanf("%d",&ptr->num);
        getchar();
        gets((*ptr).name);
        scanf("%d",&ptr->pay);
        ptr++;
    }
    ptr--;
    printf("The details of emp's in order num\tname\tpay\n");
    for(int i=0;i<n;i++){
        printf("%d\t",ptr->num);
        printf("%s\t",ptr->name);
        printf("%d\t",ptr->pay);
        ptr--;
    }
    return 0;
}