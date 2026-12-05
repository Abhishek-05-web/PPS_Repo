//3. Checking a number is armstrong or not  
#include<stdio.h>
int CUBE(int d){
    int cube=1;
    for (int i=0;i<3;i++){
        cube*=d;
    }
    return cube;
}
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    int n,num_cube=0;
    n=num;
    while(num!=0){
        int d=num%10;
        num_cube=num_cube+(CUBE(d));
        num/=10;
    }
    if(n==num_cube){
        printf("%d is armstrong",n);
    }
    else{
        printf("%d is not armstrong",n);
    }
    return 0;
}