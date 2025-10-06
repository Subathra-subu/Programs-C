#include<stdio.h>
int main(){
    char str[20];
    scanf("%[^\n]%*c",str);
    int i=0;
    int len = strlen(str);
    int j=len-1;
    while(i<j){
        if(str[i]!=str[j]){
            printf("Not a palindrome");
            return 0;
        }
        i++;
        j--;

    }
    printf("Palindrome");
}
