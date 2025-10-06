#include<stdio.h>
int main(){
    char s1[50],s2[50];
    scanf("%[^\n]%*c",s1);
    int i=0;
    for(i=0;s1[i]!='\0';i++){
        s2[i]=s1[i];
    }
    s2[i]='\0';//Important
    printf("%s",s2);
    return 0;
}
