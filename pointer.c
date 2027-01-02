#include<stdio.h>
int main(){
    int n;
    printf("enter the number: ");
    scanf("%d",&n);
    int *ptr;
    ptr=&n;
    printf("value of n=%d\n",n);
    printf("address of n=%d\n",&n);
    printf("value of ptr=%d\n",ptr);
    printf("address of ptr=%d\n",&ptr);
    printf("value at ptr=%d\n",*ptr);
}