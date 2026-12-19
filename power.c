#include<stdio.h>
int main(){
    int i, num,power, result=1;
    printf("enter number: ");
    scanf("%d",&num);
    printf("enter power: ");
    scanf("%d",&power);
    for(i=1;i<=power;i++){
        result=result*num;
    }
    printf("number:%d",result);
    return 0;
}