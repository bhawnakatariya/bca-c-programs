#include<stdio.h>
int main(){
    int x,y;
    printf("enter the point coordinates (x,y):");
    scanf("%d %d",&x,&y);
    if(y==0 && x==0){
        printf("the points are at the origin");
    }
    else if(y==0){
        printf("the point lies on the x-axis");
    }
    else if(x==0){
        printf("the point lies on the y-axis");
    }
    else{
        printf("the point lies in the coordinate plane");
    }
    return 0;
}