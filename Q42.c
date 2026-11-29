//Write a program to check if a number is a perfect number

#include <stdio.h>
int main () {
  int n;
  int count=1;                 
  int sum=0;                   

  printf("Enter the number : ");
  scanf("%d",&n);

  while (count < n) {
        if (n % count == 0) {  
            sum = sum + count;
        }
        count = count + 1;
  }
  if (sum == n) {              
        printf("Number is a perfect number");
  }
  else {
        printf("Number is not a perfect number");
  }
  return 0;
}