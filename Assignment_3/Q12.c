// Print the pattern
// *
// * *
// * * *
// * * * *
// * * * * *
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int count=1;
    for(int i=1;i<=n;i++){
        // star
        for(int j=0;j<i;j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
} 
