//Write a program to add 2 matrices

#include <stdio.h>
int main() {
  int r1,c1;
  int r2,c2;

  printf("Enter the no of rows for the first matrix : ");
  scanf("%d",&r1);                        
  printf("Enter the no of columns for the first matrix : ");
  scanf("%d",&c1);                        

  int arr1[r1][c1];                       

  printf("Enter the elements of the first matrix :\n");
  for (int i = 0 ; i < r1 ; i = i + 1) {
        for (int j = 0 ; j < c1 ; j = j + 1) {
              scanf("%d",&arr1[i][j]);         
        }
  }

  printf("Enter the no of rows for the second matrix : ");
  scanf("%d",&r2);                         
  printf("Enter the no of columns for the second matrix : ");
  scanf("%d",&c2);                          

  int arr2[r2][c2];                 

  if (r1 == r2 && c1 == c2) {        
         printf("Enter the elements of the second matrix :\n");
         for (int a = 0 ; a < r2 ; a = a + 1) {
               for (int b = 0 ; b < c2 ; b = b + 1) {
                    scanf("%d",&arr2[a][b]);     
               }
         }

         int arr3[r1][c1];            

         for (int k = 0 ; k < r1 ; k = k + 1) {
               for (int l = 0 ; l < c1 ; l = l + 1) {
                    arr3[k][l] = arr1[k][l] + arr2[k][l];       
               }
         }

         printf("The Matrix obtained after adding the first two matrices is :\n");
         for (int q = 0 ; q < r1 ; q = q + 1) {
               for (int w = 0 ; w < c1 ; w = w + 1) {
                    printf("%d ",arr3[q][w]);          
               }
               printf("\n");
         }
  } 
  else {            
         printf("The order of both the matrices should be equal!!");  
  }
  return 0;
  }