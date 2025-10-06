#include<stdio.h>
int main(){
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    int rev=0;
    while(num>0){
        int rem = num%10;
        rev=rev*10+rem;
        num/=10;
    }
    printf("The reversed number:%d",rev);
}
