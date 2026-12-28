#include<stdio.h>
int main(){
    int x,*y,**z;
    x=5;
    y=&x;
    z=&y;
    printf("value of x:%d\n",x);
    printf("address of x:%d\n",&x);
    printf("                          \n");
    printf("value of pointer y:%d\n",y);
    printf("y is refering to value:%d\n",*y);
    printf("address of pointer y:%d\n",&y);
    printf("                          \n");
    printf("value at pointer to pointer:%d\n",z);
    printf("z is refering to value:%d\n",*z);
    printf("address of pointer to pointer:%d\n",&z);
    printf("value of pointer to pointer:%d",**z);
    return 0;
} 