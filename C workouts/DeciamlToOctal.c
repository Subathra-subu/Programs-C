#include<stdio.h>
int main(){
    int num; // %10 /10 *16
    scanf("%d",&num);
    int octal=0,decimal=1;
    while(num > 0){
        int rem = num%10;
        octal=rem*decimal+octal;
        decimal*=8;
        num/=10;
    }
    printf("%d",octal);
}
