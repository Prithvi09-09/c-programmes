#include <stdio.h>

int main() {
    int a[3][3],b[3][3];
    printf("Enter the element of matrix A = ");
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            scanf("%d",&a[i][j]);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
    printf("Matrix B = ");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            scanf("%d",&b[i][j]);
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
            printf("%d ",b[i][j]);
        printf("\n");
    }
    printf("Multiplication of two matrix is = \n");
    int c[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){

    }
}
    return 0;
}