//8. Write a program to find the largest and smallest element from array
#include<stdio.h>
int main(){
    int arr[]={14,25,1,15,12,3,0};
    int largest=arr[0], smallest=arr[0];
    for(int i=0;i<sizeof(arr)/sizeof(int);i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    printf("Largest is %d\nSmallest is %d",largest,smallest);
    return 0;
}