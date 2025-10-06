#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int index=0;
    for(int i=1;i<n*2;i++){
        index=i>n? n*2-i:i;
        for(int j=1;j<=n-index;j++)
           printf(" ");
        for(int k=1;k<index*2;k++)
            printf("*");
        printf("\n");
    }
}
