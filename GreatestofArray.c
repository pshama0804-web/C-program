#include<stdio.h>
int main(){
    /*int a[5]={10,20,30,40,50},i,max=0;
    for(i=0;i<5;i++){
        max=a[i];
        if(max<a[i]){
            max=a[i];
        }
    }
    printf("the maximum number is %d",max);*/
    
    int n;
    printf("enter the size of array: ");
    scanf("%d",&n);
    int a[n],i;
    for(i=0;i<n;i++){
        printf("elements at a[%d] array:",i);
        scanf("%d",&a[i]);
    }
    int max=a[0];
        for(i=0;i<n;i++){
            if(max<a[i]){
            max=a[i];
        }
    }
    printf("the greatest element is %d",max);
    return 0;
}