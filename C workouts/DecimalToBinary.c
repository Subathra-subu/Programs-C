#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int binary=0,decimal=1;
    while(n > 0){
        int rem = n%2;
        binary=rem*decimal+binary;
        decimal*=10;
        n/=2;
    }
    printf("%d",binary);
}
