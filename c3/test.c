#include <stdio.h>
int main() {
    int a[2][2];
    int b[2][2];
    int sum[2][2];
    int i,j;

    //for matrix a
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d",&a[i][j]);
        }
        }
         //for matrix b
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d",&b[i][j]);
        }
    }
        // sum of matrix
         for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            sum[i][j] = a[i][j] + b[i][j];
        }
         }
         // display
         printf("sum of matrix a and b:");
          for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            printf("%d\t", sum[i][j]);
        }
          }
          return 0;

    }


