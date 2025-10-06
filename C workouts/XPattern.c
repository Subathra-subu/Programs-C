#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    int n=0;
    for(int i=0;i<num;i++){
        n=i+1;
        for(int j=0;j<num-i-1;j++)
            printf(" ");
        for(int k=0;k<i*2+1;k++)
            printf("%d",n--);
        printf("\n");
    }
}
