#include<stdio.h>
int main(){
    char s1[50];
    char s2[50];

    printf("String 1:");
    scanf("%[^\n]%*c",s1);

    printf("String 2:");
    scanf("%[^\n]%*c",s2);

    int found[256]={0};//Need to be initialized

    int n1 = strlen(s1);
    int n2 = strlen(s2);

    if(n1!=n2){
        printf("No");
        return 0;
    }
    for(int i=0;i<n1;i++){
        found[(unsigned char)s1[i]]++;
        found[(unsigned char)s2[i]]--;
    }
    for(int i=0;i<256;i++){
        if(found[i]!=0){
            printf("No");
            return 0;
        }
    }
    printf("Yes");
}
