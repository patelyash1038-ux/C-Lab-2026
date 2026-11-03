//WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION.
#include<stdio.h>
void book(void){
    char name[10];
    int page,price;
    printf("Enter the name of book");
    fgets(name,sizeof(name),stdin);
    printf("\nNo of pages");
    scanf("%d",&page);
    printf("\nprice of book");
    scanf("%d",&price);
    printf("\nname:%s",name);
    printf("\npages:%d",page);
    printf("\nprice:%d",price);
}
int main(){
    book();
    return 0;
}