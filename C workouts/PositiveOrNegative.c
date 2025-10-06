#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);
    if(((num>>31)&1)==0)
        printf("Positive number");
    else
        printf("Negative number");
    return 0;
}
