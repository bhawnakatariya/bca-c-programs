#include<stdio.h>
int main(){
    int num;
    printf("enter the three digit number");
    scanf("%d",&num);
    if(num>=100 && num<=999){
        printf("the number is three digit number");
    }
    else{
        printf("the number is not three digit number");
    }
    return 0;
}