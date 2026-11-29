//Write a program to find the transpose of a matrix

#include <stdio.h>
int main() {
  int r,c;

  printf("Enter the no of rows : ");
  scanf("%d",&r);                

  printf("Enter the no of columns : ");
  scanf("%d",&c);                

  int arr1[r][c];                
 
  printf("Enter the elements :\n");
  for (int i = 0 ; i < r ; i = i + 1) {
      for (int j = 0 ; j < c ; j = j + 1) {
            scanf("%d",&arr1[i][j]);        
      }
  }

  printf("The original matrix :\n");
  for (int a = 0 ; a < r ; a = a + 1) {
       for (int b = 0 ; b < c ; b = b + 1) {
            printf("%d ",arr1[a][b]);      
       }
       printf("\n");
  }

  int arr2[c][r];           
  for (int z = 0 ; z < r ; z = z + 1) {
       for (int x = 0 ; x < c ; x = x + 1) {
            arr2[x][z] = arr1[z][x];         
       }
  }

  printf("Transpose of this matrix :\n");
  for (int s = 0 ; s < c ; s = s + 1) {
       for (int d = 0 ; d < r ; d = d + 1) {
            printf("%d ",arr2[s][d]);  
       printf("\n");
  }
  return 0;
}
        
  








