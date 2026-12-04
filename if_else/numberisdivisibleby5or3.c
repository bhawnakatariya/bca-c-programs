#include<stdio.h>
int main(){
    int num;
    printf("enter yhe number");
    scanf("%d",&num);
    if (num%5==0 || num%3==0){
        printf("the number is divisible by 5 or 3");
    }
    else{
        printf("the number is not divisible by 5 or 3");
    }
    return 0;
}