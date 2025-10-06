#include<stdio.h>
int main(){
    char str1[50],str2[50];
    scanf("%[^\n]%*c",str1);
    scanf("%[^\n]%*c",str2);
    if(strlen(str1)!=strlen(str2)){
       printf("Not Equal");
       return;
    }
    for(int i=0;i<strlen(str1);i++){
        if(str1[i]!=str2[i]){
           printf("Not Equal");
           return;
        }
    }
    printf("Equal");
    return 0;
}
