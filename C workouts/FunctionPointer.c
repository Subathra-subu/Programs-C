#include<stdio.h>
#define MAX(a,b) ((a)>(b)?a:b)

void fun(){
    printf("Hello\n");
}
int main(){
    int a,b;
    void (*ptr)()= &fun;
    ptr();
    scanf("%d %d",&a,&b);
    printf("The max value is %d",MAX(a,b));
    return 0;
}
