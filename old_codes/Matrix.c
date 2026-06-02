#include<stdio.h>
int main(){
    int i,j,k,r,c,sum=0;
    printf("Enter the number of rows:");
    scanf("%d",&r);
    printf("Enter the number of columns:");
    scanf("%d",&c);
    int a[r][c],b[r][c],result[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("Enter the element %d %d of the first matrix:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n now the second matrix \n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("Enter the element %d %d of the second matrix:",i,j);
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n so the first matrix is \n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d \t",a[i][j]);
        }
        printf("\n");
    }
    printf("\n so the second matrix is\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d \t",b[i][j]);
        }
        printf("\n");
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            for(k=0;k<c;k++){
                sum += a[i][k] * b[k][j];
            }
            result[i][j] = sum;
            sum = 0;
        }
    }
    printf("\n here is the product of matrices: \n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d \t",result[i][j]);
        }
        printf("\n");
    }
}