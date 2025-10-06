#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    char str[20];
    char c;
    scanf("%s",str);
    scanf(" %c",&c);
    int n=strlen(str);
    char* out=(char*)malloc(n*sizeof(char));
    int k=0;
    for(int i=0;i<n;i++){
        if(str[i]!=c){
            out[k]=str[i];
            k++;
        }
    }
    out[k]='\0';
    printf("%s",out);
}
