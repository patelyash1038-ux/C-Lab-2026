
//WRITE A C PROGRAM TO SORT THE GIVEN N NUMBER OF STRINGS IN ASCENDING ORDER USING POINTERS.

#include <stdio.h>
#include <string.h>

int main() {
    int n;
    printf("Enter the number of strings: ");
    scanf("%d", &n);
    char str[n][100];   
    char *ptr[n];      
    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%99s", str[i]);
        ptr[i] = str[i]; 
    }
    for(int i=0;i<n;i++){
        int min =i;
        for(int j=i;j<n;j++){
        if(strcasecmp(ptr[min],ptr[j])>0){
            min=j;
        }
    }
    char *temp=ptr[min];
    ptr[min]=ptr[i];
    ptr[i]=temp;
}
    printf("\nSorted strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }
    return 0;
}
