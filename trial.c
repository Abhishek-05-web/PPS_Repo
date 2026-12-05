//4. Write a program to check whether a number is palindrome or not
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int n, reverse_num=0;
    n=num;
    while(num!=0){
        int d=num%10;
        reverse_num=reverse_num*10+d;
        num/=10;
    }
    if(n==reverse_num){
        printf("%d is palindrome",n);
    }
    else{
        printf("%d is not palindrome",n);
    }
    return 0;
}