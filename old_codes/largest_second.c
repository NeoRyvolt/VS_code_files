#include <stdio.h>
int main(){
    int i,j,max,max2;
    printf("enter the number of total elements you want to eneter in the array \t");
    scanf("%d",&i);
    int arr[i];
    max=0;
    max2=0;
    printf("\n");
    for(j=0;j<i;j++){
        printf("enter the %d element \t",j+1);
        scanf("%d",&arr[j]);
        printf("\n");
    }
    for(j=0;j<i;j++){
        if(max<arr[j]){
            max=arr[j];
        }
    }
    for(j=0;j<i;j++){
        if(max>arr[j] && max2<arr[j]){
            max2=arr[j];
        }
    }
    printf("%d \n",max);
    printf("%d \n",max2);
    return 0;
}