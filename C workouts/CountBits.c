#include<stdio.h>
int main(){
    int n,k;
    scanf("%d",&n);
    scanf("%d",&k);
    int mask = 1<<k;
    printf("%d",(n^mask));
}
