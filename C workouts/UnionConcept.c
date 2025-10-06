#include<stdio.h>

union salary{
    double amount;
    double salary;
};

int main(){
    union salary s;

    double *ptr = &s.amount;

    scanf("%lf",&ptr);
    printf("%f",ptr);

    scanf("%lf",&s.salary);
    printf("%f",s.salary);
}
