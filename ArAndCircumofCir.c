#include<stdio.h>
int main(){
    float area, circumference;
    int radius;
    printf("enter the radius of circle: ");
    scanf("%d",&radius);
area=3.14*radius*radius;
circumference=2*3.14*radius;
printf("area of circle %.2f\n",area);
printf("circumference of circle %.2f",circumference);
return 0;
}