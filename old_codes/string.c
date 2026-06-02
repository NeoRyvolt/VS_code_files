#include <string.h>
#include <stdio.h>
int main(){
    char str[100];
    printf("Enter the name in string and it must be less than 100 characters \t");
    scanf("%99s",&str);
    printf("\n %s",str);
    printf("\n%s",strrev(str));
}