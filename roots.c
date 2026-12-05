#include<stdio.h>
#include<math.h>
int main(){
    int eq, x, a, b, c, d, root, root1, root2;
    printf("enter a: ");
    scanf("%d",&a);
    printf("enter b: ");
    scanf("%d",&b);
    printf("enter c: ");
    scanf("%d",&c);
    d=b*b-4*a*c;
    if(d>0){
        root1=(-b+sqrt(d*d))/2*a;
        root2=(-b-sqrt(d*d))/2*a;
        printf("root1=%d\n",root1);
        printf("root2=%d",root2);
    }
    else if(d==0){
        root=(-b+sqrt(d*d))/2*a;
        printf("root:%d",root);
    }
    else{
        printf("no root possible");
    }
    return 0;
}