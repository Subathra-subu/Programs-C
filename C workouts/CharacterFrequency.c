#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    scanf("%[^\n]%*c",str);
    int n = strlen(str);
    int count=0;
    for(int i=0;i<n;i++){
        count=1;
        if(str[i]=='*') continue;
        if((str[i]>='A'&& str[i]<='Z')||(str[i]>='a' && str[i]<='z')){
           for(int j=i+1;j<n;j++){
              if(str[i]==str[j]){
                count++;
                str[j]='*';
              }
            }
        }
        else{
            continue;
        }
        printf("\n%c %d",str[i],count);
    }
}
