#include<stdio.h>
#include<string.h>
int main(){
    char s[50];
    scanf("%[^\n]s",s);
    int i=0;int j=strlen(s)-1;
    while(i < j){
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
    puts(s);
    return 0;
}
