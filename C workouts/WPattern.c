#include<stdio.h>
int main(){
    int n;
    int index=0;
    scanf("%d",&n);
    for(int i=1;i<n*2;i++){
        index=i>n?n*2-i:i;
        for(int j=1;j<=n*2;j++){
           if(j<=index || j>n*2-index)
            printf("*");
           else
            printf(" ");
        }
        printf("\n");
    }
}
