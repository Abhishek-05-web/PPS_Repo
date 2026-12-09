//9. Write a program to find the frequency of each element
#include<stdio.h>

int main(){
    int arr[5];
    // int n;
    // printf("Enter the number of element do you want to add in the array");
    // scanf("%d",&n);
    int n=5;
    for(int i=0;i<n;i++){
        int elem;
        printf("Enter %d element: ",i+1);
        scanf("%d",&elem);
        arr[i]=elem;
    }
    // forward printing:
    printf("Forward: \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\nBackward: \n");
    // Backward printing the array
    for(int i=n-1;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}