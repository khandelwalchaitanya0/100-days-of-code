//Write a program to print each character of a string on a new line

#include <stdio.h>
int main() {
  char str[100];

  printf("Enter a string without spaces(a string containing only one word) : ");
  scanf("%s",str);                
  
  for (int i = 0 ; str[i] != '\0' ; i = i + 1) {       
       printf("%c",str[i]);      
       printf("\n");                
  }
  return 0;
}