#include<stdio.h>
int main(){
    int octal; // %8 /8 *10
    scanf("%d",&octal);
    int decimal=0,base=1;
    while(octal>0){
        int rem=octal%8;
        decimal=rem*base+decimal;
        base*=10;
        octal/=8;
    }
    printf("%d",decimal);
}
