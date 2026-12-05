//Printing pattern
/*
1
23
456
78910
11121311415
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int num=1;
    for (int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            printf("%d",num);
            num++;
        }
        printf("\n");
    }
    return 0;
}