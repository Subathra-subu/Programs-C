#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    for(int i=0;i<num;i++){
        for(int j=0;j<num*2;j++){
            if(j<=i || j>=num*2-i-1)
                printf("%d",j+1);
            else
                printf(" ");
        }
        printf("\n");
    }
}
