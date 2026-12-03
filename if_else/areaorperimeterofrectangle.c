#include<stdio.h>
int main(){
    int l;
    int b;
    printf("enter the length");
    scanf("%d",&l);
    printf("enter the breadth");
    scanf("%d",&b);
    int area=l*b;
    int perimeter=2*(l+b);
    if(area>perimeter){
        printf("area is greater than perimeter");
    }
    else if(perimeter>area){
        printf("perimeter is greater than area");
    }
    else{
        printf("area and perimeter are equal");
    }
    return 0;
}