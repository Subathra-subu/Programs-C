#include<stdio.h>
#include<limits.h>
int main(){
    printf("Enter the number of elements:");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
        scanf("%d",arr+i);
    int first = arr[0],second=INT_MIN;
    for(int i=1;i<n;i++){
        if(arr[i]>first){
            second=first;
            first=arr[i];
        }
        else if(arr[i]>second && first!=arr[i]){
            second=arr[i];
        }
    }
    printf("Second largest element: %d",second);
    return 0;
}
