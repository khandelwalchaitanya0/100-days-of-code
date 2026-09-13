//Write a program to input a character and check whether it is a vowel or consonant using if–else.


#include<stdio.h>
int main(){
    char a;
    printf("Enter an alphabet: ");
    scanf("%c",&a);

    if(a=='A' || a=='E' || a=='I' || a=='O' || a=='U' || a=='a' || a=='e' || a=='i' || a=='o' || a=='u' ){
            printf("It is a vowel");
        }
        else if (a>='A' && a<='Z' || a>='a' && a<='z') {
            printf("It is a consonant");
        }
    return 0;
}
