#include<stdio.h>
int main(){
    char s[20];
    scanf("%[^\n]%*c",s);
    int count=0;
    for(int i=0;s[i]!='\0';i++)
        count++;
    printf("%d",count);
}
