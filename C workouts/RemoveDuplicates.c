#include<stdio.h>
int main(){
    char str[20];
    scanf("%s",str);
    int len = strlen(str);
    for(int i=0;i<len-1;i++){
        for(int j=i+1;j<len-1;j++){
            if(str[i]==str[j]){
                str[j]='*';
            }
        }
    }
    for(int i=0;i<len-1;i++){
        if(str[i]!='*')
            printf("%c",str[i]);
    }
}
