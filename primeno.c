#include<stdio.h>
int main(){
    int i, num, factor=0;
    printf("enter any number");
    scanf("%d",&num);
    for(i=1;i<=num;i++){
        if(num%i==0){
            factor=factor+1;
        }
    }
        if(factor==2){
            printf("prime number");
        }
        else{
            printf("not prime");
        }
    return 0;
}