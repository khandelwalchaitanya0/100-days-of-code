//Q15: Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.


#include<stdio.h>
int main(){

char o;
printf("Enter a charactar: ");
scanf("%c", &o);
if(o>='A' && o<='Z'){
    printf("Charactar is uppercase alphabet");
}
    else if(o>='a'&& o<='z'){
        printf("Charactar is lowercase alphabet");
    }
    else if(o>='0' && o<='9'){
        printf("Charactar is digit");
    }
        else {printf("Charactar is special");
        }
        return 0;
    }