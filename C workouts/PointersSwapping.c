#include<stdio.h>
#include<stdlib.h>

int main(){
    char str[20];
    scanf("%[^\n]%*c",str);
    char *start = str;
    char *end =  str + (strlen(str)-1);
    while(start < end){
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("%s",str);
    return 0;
}
