#include <stdio.h>

int main(){
int myage;
int *ptr = &myage;
printf("enter your age \t");
scanf("%d",&myage);
printf("\n your age using simple variable %d",myage);
printf("\n memory address of your age using p %p",&myage);
printf("\n memory address of your age using pointer %p",ptr);
printf("\n your age using pointer %d",*ptr);
return 0;
}