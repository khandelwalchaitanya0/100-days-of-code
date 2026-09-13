//Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.


#include<stdio.h>
int main(){
    int a;
    printf("Enter an integer: ");
    scanf("%d",&a);

    if(a>=0){
        if(a>>0){
        printf("Integer is positive");
        }
        else {printf("Integer is zero");
        }
    }
        else{
            printf("Integer is negative");
        }
        return 0;
    }