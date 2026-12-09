// Print the pattern
//        *
//      * *
//    * * *
//  * * * *
//* * * * * 
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        // spaces
        for(int j=0;j<n-i;j++){
            printf(" ");
        }
        // star
        for(int j=0;j<i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
} 
