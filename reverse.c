#include<stdio.h>
int main(){
    int a, rev=0, rem;
    printf("enter any number");
    scanf("%d",&a);
    int original=a;
    while(a>0){
        rem=a%10;
        rev=rev*10+rem;
        a=a/10;
    }
    if(original==rev){
        printf("yes this is a palindrome");
    }
    else{
        printf("not a palindrome\n");
        printf("reverse=%d",rev);
    }
    return 0;
}