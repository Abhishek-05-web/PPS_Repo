//4. Write a program to find the sum and count the number of digits.
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int count=0, num_sum=0,n;
    n=num;
    while(num!=0){
        int d=num%10;
        num_sum+=d;
        num/=10;
        count+=1;
    }
   printf("Number of digits in %d is %d\n",n,count);
   printf("Sum of the digitd of number %d is %d",n,num_sum);
    return 0;
}