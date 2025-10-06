#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int index=0;
    for(int i=0;i<n*2;i++){
        if(i==n) continue;
        index=i>n ? n*2-i-1:i;
        for(int j=0;j<n*2;j++){
            if(j==n-index-1 || j==n+index-1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
