#include<stdio.h>
int main(){
    int a,b; //a > b
    printf("enter dividend:");
scanf("%d",&a);
printf("enter division:");
scanf("%d",&b);
int q =a/b;
int r = a-b*q;
printf("the reminder is %d",r);
return 0;
}