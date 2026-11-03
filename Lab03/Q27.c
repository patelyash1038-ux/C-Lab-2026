//structure----WRITE A PROGRAM TO READ INFORMATION OF 10 STUDENTS AND DISPLAY THE INFORMATION OF THOSE STUDENTS 
//WHOSE MARKS ARE GREATER THAN 500. (PASSING ARRAY OF STRUCTURE INTO FUNCTION).
#include<stdio.h>
typedef struct student{
    int rollno;
    char name[30];
    int total_marks;
}students;
int main(){
    int n;
    printf("Enter no. of students\n");
    scanf("%d",&n);
    getchar();
    students ten[n];
    for(int i=0;i<n;i++){
        printf("Enter name of %d:\n",i);
        fgets(ten[i].name,sizeof(ten[i].name),stdin);

        printf("Enter Roll no of %d:",i);
        scanf("%d",&ten[i].rollno);

        printf("Enter Total marks of %d:",i);
        scanf("%d",&ten[i].total_marks);
        getchar();
    }
    printf("The students with more than 500 marks displayed as(rollno||name\nMarks):\n");
    for(int i=0;i<n;i++){
        if(ten[i].total_marks>=500){
            printf("%d||%s%d\n",ten[i].rollno,ten[i].name,ten[i].total_marks);
        }
    }
    return 0;
}