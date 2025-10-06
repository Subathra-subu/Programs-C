#include<stdio.h> // used to hold customized integer and default integer values

enum days{Monday=10,Tuesday=11,Wednesday=12,Thursday=13,Friday=14,Saturday=15,Sunday=16};

int main(){
    enum days day=Friday;
    printf("%d",day);
}
