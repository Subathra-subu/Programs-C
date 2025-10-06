#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    scanf("%d",&n);
    //char **arr = (char **)malloc(n*sizeof(char *));
    char **arr = (char **)calloc(n,sizeof(char *));
    for(int i=0;i<n;i++){
        //arr[i] = (char *)malloc(50*sizeof(char));
        arr[i] = (char *)calloc(50,sizeof(char));
        scanf("%s",arr[i]);
    }
    for(int i=0;i<n;i++){
        printf("%s ",arr[i]);
    }
    return 0;
}
