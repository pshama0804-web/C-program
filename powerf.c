#include<stdio.h>
int power(int a,int b){
   int c=1,i;
 for(i=1;i<=b;i++){
        c=c*a;
 }
        return c;
}
int main(){
    int num, p, result;
    printf("enter number: ");
    scanf("%d",&num);
    printf("enter power: ");
    scanf("%d",&p);
    result=power(num,p);
    printf("number:%d",result);
}