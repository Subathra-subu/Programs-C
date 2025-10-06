#include<stdio.h>
int main(){
    char binary[32];
    scanf("%s",binary);
    int decimal=0,power=1;
    int len = strlen(binary);
    int i=len-1;
    while(i>=0){
        if(binary[i]=='1'){
            decimal+=power;
        }
        power*=2;
        i--;
    }
    printf("%d",decimal);
}
