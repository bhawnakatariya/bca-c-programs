#include<stdio.h>
int main(){
    int cp;
    int sp;
    printf("enter the cost price");
    scanf("%d",&cp);
    printf("enter the selling price");
    scanf("%d",&sp);
    if(sp>cp){
        printf("profit");
    }
    else if(cp>sp){
        printf("loss");
    }
    else{
        printf("no profit no loss");
    }
    return 0;
}