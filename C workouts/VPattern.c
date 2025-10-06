#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int index=0;
    for(int i=1;i<=n*2;i++){
        index=i>n?(n*2-i)+1:i;
        for(int j=1;j<=n*2;j++){
            if(j<=n-(index-1) || j>n-index+1+(index*2-2))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
