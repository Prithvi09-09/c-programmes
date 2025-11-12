#include <stdio.h>

int main() {
    int a[3][3], b[3][3],i,j,c[3][3];
    printf("Enter the element of matrix A = ");
    for (int i = 0; i < 3; i++)
    {
       for (int j = 0; j < 3; j++)
       {
           scanf("%d",&a[i][j]);
       }
    }
    printf("Matrix B = ");
    for ( i = 0; i < 3; i++)
    {
       for ( j = 0; j < 3; j++)
       {
       scanf("%d\t",&b[i][j]);
       }      
    }
    printf("Sum of two matrix is = \n");

    for ( i = 0; i < 3; i++)
    {
       for (j = 0; j < 3; j++)
       {
      c[i][j]=a[i][j]+b[i][j];
       }
    }
    for (i = 0; i < 3; i++)
    {
      for (j= 0; j < 3; j++)
      {
       printf("%d\t",c[i][j]);
      }
      printf("\n");
      
    }
    
    
     
    

    return 0;
}