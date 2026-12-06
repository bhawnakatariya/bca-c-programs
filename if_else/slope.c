#include<stdio.h>
int main(){
    int x1,y1,x2,y2,x3,y3;
    printf("enter the coordinates of first point (x1,y1):");
    scanf("%d %d",&x1,&y1);
    printf("enter the coordinates of second point (x2,y2):");
    scanf("%d %d",&x2,&y2);
    printf("enter the coordinates of third point (x3,y3):");
    scanf("%d %d",&x3,&y3);
    float m1, m2;
    m1 = (float)(y2-y1)/(x2-x1);
    m2 = (float)(y3-y2)/(x3-x2);
    if(m1 == m2){
        printf("the points are collinear");
    }else{
        printf("the points are not collinear");
    }
    return 0;
}