#include<stdio.h>
int main(){
    char h[20];
    scanf("%s",h);
    int hexa[]={10,11,12,13,14,15};
    int len=strlen(h),decimal=0,base=1;
    int i=len-1;
    while(i>=0){
        if(h[i]>='0' && h[i]<='9')
            decimal=((int)(h[i]-'0'))*base+decimal;
        else
            decimal=((int)hexa[h[i]-'A'])*base+decimal;
        base*=16;
        i--;
    }
    printf("%d",decimal);

}
