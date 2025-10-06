#include<stdio.h>
int main(){
    printf("Enter the number of elements:");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
        scanf("%d",arr+i);

    for(int i=1;i<n;i++){
        int val = arr[i],j;
        for(j=i-1 ;j>=0 && val < arr[j];j--){
            arr[j+1]=arr[j];
        }
        arr[j+1]=val;
    }

    for(int i=0;i<n;i++)
        printf("%d ",arr[i]);


}
