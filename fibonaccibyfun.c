#include<stdio.h>
int fib(int n){
    int a=0, b=1, c, i;
    for(i=1;i<=n;i++){
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
}
int main(){
    int x, value;
    printf("enter the value: ");
    scanf("%d",&x);
    value=fib(x);
}