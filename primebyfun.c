#include<stdio.h>
int prime(int n){
    int i, fact=0;
    for(i=1;i<=n;i++){
        if(n%i==0){
            fact=fact+1;
        }
    }
    if(fact==2){
        printf("prime number");
    }
    else{
        printf("not a prime number");
    }
}
int main(){
    int num;
    printf("enter any number: ");
    scanf("%d",&num);
    prime(num);
}