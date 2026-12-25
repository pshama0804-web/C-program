#include<stdio.h>
int main(){
    int arr[5], i; 
    int *ptr;
    ptr=arr;
    printf("enter the elements of array: ");
    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    printf("value of pointer is %d\n",ptr);
    for(i=0;i<5;i++){
        printf("address of location a[%d] is %d\n",i,arr+i);
    }
    printf("************************************\n");
    for(i=0;i<5;i++){
        printf("value at address %d is %d\n",(arr+i),*(arr+i));
    }
        return 0;
}