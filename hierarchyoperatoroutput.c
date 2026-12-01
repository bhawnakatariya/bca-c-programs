#include<stdio.h>
int main(){
    int i = 2, j = 3,k,l;
    float m,n;
    k = i/j*j;
    l = j/i*i;
    m = i/j*j;
    n = j/i*i;
printf("%d,%d,%f,%f",k,l,m,n);
    return 0;
}