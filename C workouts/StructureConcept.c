#include<stdio.h>
struct student{
    char name[20];
    int rollno;
    int mark[5];
};
int main(){
    struct student s[2];

    struct student *p=s;

    for(int i=0;i<2;i++){
        scanf("%s %d",(p+i)->name,&(p+i)->rollno);
        for(int j=0;j<5;j++){
            scanf("%d",&(p+i)->mark[j]);
        }
    }

    for(int i=0;i<2;i++){
        printf("%s %d ",(p+i)->name,(p+i)->rollno);
        for(int j=0;j<5;j++){
            printf("%d ",(p+i)->mark[j]);
        }
        printf("\n");
    }
}
