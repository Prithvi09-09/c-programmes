#include <stdio.h>

int main() {
    int a[10][10],i,j,m,n;
    printf("enter the no. of row and column:-");
    scanf("%d %d",&m,&n);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)

        {
           scanf("%d",&a[i][j]);
        }
    }
    //displaying the matrix
    printf("the matrix A = \n");
    for ( i = 0; i < m; i++)
    {
      for ( j = 0; j < n; j++)
      {
       printf("%d\t",a[i][j]);
      }
      printf("\n");
      
    }
    
    
    return 0;
}