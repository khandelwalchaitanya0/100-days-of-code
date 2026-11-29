//Write a program to count characters in a string without using built in functions

#include <stdio.h>
int main() {
  char str[100];               

  printf("Enter a string without spaces(A single word) : ");       
  scanf("%s",str);

  int c=0;        

  while (str[c] != '\0') {
       c = c + 1;         
  }

  printf("No of characters in the string : %d",c);
  return 0;
}