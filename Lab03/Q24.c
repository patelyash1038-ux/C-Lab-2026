//WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION USING POINTER TO STRUCTURE
#include<stdio.h>
typedef struct book{
    char name[20];
    int price;
    int pages;
    int generation;
}book;
int main(){
    book C_langauge;
    book* p;
    p=&C_langauge;
    printf("Enter the name of book:");
    fgets(p->name,sizeof(p->name),stdin);
    printf("\nNo of pages:");
    scanf("%d",&p->pages);
    printf("\nprice of book:");
    scanf("%d",&p->price);
    printf("\ngeneration of book:");
    scanf("%d",&p->generation);
    printf("\nname:%s",p->name);
    printf("\npages:%d",p->pages);
    printf("\nprice:%d",p->price);
    printf("\ngeneration:%d",p->generation);
    return 0;
}