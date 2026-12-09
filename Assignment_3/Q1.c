//1. Write a program to print the full name
#include<stdio.h>
#include<string.h>
int main(){
    char name[50];
    printf("Enter your full name: ");
    fgets(name, sizeof(name),stdin);
    puts(name);
    return 0;
}