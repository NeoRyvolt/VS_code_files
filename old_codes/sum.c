#include<stdio.h>
int main(){
    int i,j,k,l;
    printf("enter the number of rows  you want");
    scanf("%d",&k);
    printf("\n enter the number of columns you want");
    scanf("%d",&l);
    int arr1[k][l],arr2[k][l],arr3[k][l];
    for(i=0;i<k;i++){
        for(j=0;j<l;j++){
            printf("\n enter the value of %d x %d in matrix 1",i,j);
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("\n so the first matrix is :");
    for(i=0;i<k;i++){
        printf("\n");
        for(j=0;j<l;j++){
            printf("\t %d",arr1[i][j]);
        }
    }
    for(i=0;i<k;i++){
        for(j=0;j<l;j++){
            printf("\n enter the value of %d x %d in matrix 2",i,j);
            scanf("%d",&arr2[i][j]);
        }
    }
    printf("\n so the second matrix is :");
    for(i=0;i<k;i++){
        printf("\n");
        for(j=0;j<l;j++){
            printf("\t %d",arr2[i][j]);
        }
    }
    for(i=0;i<k;i++){
        for(j=0;j<l;j++){
            arr3[i][j]= arr1[i][j]+arr2[i][j];
        }
    }
    printf("\n here is the sum matrix is :");
    for(i=0;i<k;i++){
        printf("\n");
        for(j=0;j<l;j++){
            printf("\t %d",arr3[i][j]);
        }
    }
}