#include <stdio.h>
void strreverse(char s1[])
{
   int last;
   int start=0;
   int temp;
   int i=0;
   while(s1[i]!='\0'){
        i++;
   }
   last=i-1;
   while(start<last){
    temp=s1[last];
    s1[last]=s1[start];
    s1[start]=temp;
    start++;
    last--;
   }
}
int main()
{
    char s1[10] = "YashPatel";
    printf("s1:%s\n", s1);
    strreverse(s1);
    printf("reversed s1: %s\n", s1);
    return 0;
}