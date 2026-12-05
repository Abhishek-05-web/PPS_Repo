// Binary Search
#include<stdio.h>
// #include<stdlib.h>
int main(){
    int arr[]={2,4,5,7,2,3,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    // Sorting the arr
    for(int i=0;i<n-1;i++){
        for(int j=1;j<n;j++){
            if(arr[j-1]>arr[j]){
                int temp=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    // Now Searching technique
    int elem;
    printf("\nEnter the Element to search ");
    scanf("%d",&elem);
    int st=0,end=n-1;
    while(st<=end){
        int mid=(st+end)/2;
        if(arr[mid]==elem){
            printf("Element is found ");
            break;
        }
        else if(arr[mid]>elem){
            end=mid-1;
        }
        else{
            st=mid+1;
        }
    }
    return 0;
}