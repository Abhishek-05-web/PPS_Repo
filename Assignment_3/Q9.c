//9. Write a program to find the frequency of each element
#include<stdio.h>

int main(){
    int arr[]={11,21,11,14,21,5,5,11,11};
    // Sorting the array in ascending order
    int n=sizeof(arr)/sizeof(int);
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    // Finding the frequency of every element
    int freq=0,curr_elem=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]==curr_elem){
            freq++;
        }
        else{
            printf("Frequency of %d is : %d\n",curr_elem,freq);
            freq=1;
            curr_elem=arr[i];
        }
    }
    // Printing frequency of last element
    printf("Frequency of %d is : %d\n",curr_elem,freq);
    return 0;
}