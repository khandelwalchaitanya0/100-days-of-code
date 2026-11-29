//Write a program to swap the first and last digit of a number

#include <stdio.h>
int main() {
  int num;
  int divisor=1;                       
  int firstdigit,lastdigit,temp,middle,finalnum;   

  printf("Enter the number : ");
  scanf("%d",&num);

  temp = num;
  lastdigit = num % 10;

  while (temp >= 10) {
         temp = temp / 10;          
                  divisor = divisor * 10;
  }
  firstdigit = temp;

  middle = (num % divisor) / 10;
  finalnum = lastdigit * divisor + middle * 10 + firstdigit;

  printf("Original Number : %d\n",num);
  printf("Number after swapping the first and the last digit : %d",finalnum);
  return 0;
}
  