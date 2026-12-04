#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the three sides of triangles");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b>c && b+c>a && c+a>b){
        printf("the given sides can form a triangle");
    }
    else{
        printf("the given sides cannot form a triangle");
    }
    return 0;
}