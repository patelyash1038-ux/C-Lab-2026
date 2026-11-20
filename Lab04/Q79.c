#include<stdio.h>

int main(){
    char str[30];
    int flag=0;
    printf("Enter one string\n");
    fgets(str,30,stdin);
    for(int i=0;i<sizeof(str);i++){
        switch(str[i]){
            case 'a':printf("The vowel a is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'e':printf("The vowel e is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'i':printf("The vowel i is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'o':printf("The vowel o is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'u':printf("The vowel u is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'A':printf("The vowel A is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'E':printf("The vowel E is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'I':printf("The vowel I is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'O':printf("The vowel O is at %d position\n",i+1);
                     flag=1;
                     break;
            case 'U':printf("The vowel U is at %d position\n",i+1);
                     flag=1;
                     break;
        }
    }
    if(flag==0){
        printf("NO VOWEL PRESENT");
    }
    return 0;
}