//Write a program to find and display the sum of the first n natural numbers.


#include<stdio.h>
int main(){

    int n,t;

    printf("Enter n:");
    scanf("%d",&n);

    t=n*(n+1)/2;

    printf("Sum = %d",t);

    return 0;
}