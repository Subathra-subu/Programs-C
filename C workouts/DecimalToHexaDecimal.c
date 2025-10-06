#include<stdio.h>
int main(){
    int decimal;
    scanf("%d",&decimal);
    char h[20];
    char hexa[16]={'0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F'};
    int base=1;
    int i=0;
    while(decimal > 0){
        h[i]=hexa[decimal%16];
        decimal/=16;
        i++;
    }
    h[i]='\0';
    for(int j=i-1;j>=0;j--)
        printf("%c",h[j]);
}
