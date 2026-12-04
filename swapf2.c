#include<stdio.h>
void swap(int *a, int *b){
    *a=*a+*b;
    *b=*a-*b;
    *a=*a-*b;
}
int main(){
    int x,y;
    printf("enter any two number: ");
    scanf("%d%d",&x,&y);
    swap(&x,&y);
    printf("swapping:x=%d\n y=%d",x,y);
    return 0;
}