#include<stdio.h>
int main(){
    int mynumbers[4]={12,12,41,54};
    printf("the memory address of the array \t");
    printf("%p",mynumbers);
    int i;
    for(i=0;i<4;i++){
        printf("\n the memory address of the element %d of array \t %p",(i+1),&mynumbers[i]);
    }
    printf("\n the first element of array \t %d",*mynumbers);
    int *a2 = &mynumbers[2];
    printf("\n the value of 3rd element of array using pointers %d",*a2);
    printf("\n the location of the array's third element using pointer %p",a2);
    for(i=0;i<4;i++){
        printf("\n the value of the elment %d using array and pointer %d",(i+1),*(mynumbers+i));
    }
}