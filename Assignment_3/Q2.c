// To check wether a number is prime or not
#include<stdio.h>
int main(){
    int num;
    int flag=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    if (num==1){
        printf("%d is not prime",num);
    }
    for(int i=2;i<num;i++){
        if(num%i==0){
            printf("%d is not prime",num);
            flag=1;
            break;
        }
    }
    if(flag==0 && num!=1){
        printf("%d is a prime number",num);
    }
    return 0;
}