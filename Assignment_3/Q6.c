//6. Write a program to find the square of the natural number
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int n=2,square=1;
    while(n>0){
        square*=num;
        n--;
    }
    printf("The sqaure of %d is %d",num,square);
    return 0;
}