#include<stdio.h>
int main(){
    int num;
    int count=2;
    scanf("%d",&num);
    printf("%d ",1);
    for(int i=2;i<=num/2;i++)
        if(num%i==0){
            count++;
            printf("%d ",i);
        }
    printf("%d",num);
    printf("\nCount Of Factors: %d",count);
}
