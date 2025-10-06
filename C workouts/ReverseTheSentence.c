#include<stdio.h>
void reverse(char* str){
    int i=0,j=strlen(str)-1;
    while(i<j){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
        i++;
        j--;
    }
}
int main(){
    char str[50];
    scanf("%[^\n]%*c",str);
    char* token;
    token = strtok(str," ");
    reverse(token);
    printf("%s",token);

    while(token!=NULL){
        token=strtok(NULL," ");
        if(token!=NULL){
            reverse(token);
            printf("\n%s",token);
        }
    }
    return 0;
}
