#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n*2-1;j++){
            if(i==j || i==0 || j==n*2-2-i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
}
