#include<stdio.h>
int main(){
    int arr[10];
    printf("enter the number you want to compare\n");
    for(int i=0; i<10; i++){
        scanf("%d",&arr[i]);
    }
    int max=0;
    for(int i=0; i<10; i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("\n %d is the larges number ",max);
    return 0;
}