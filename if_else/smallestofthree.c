#include<stdio.h>
int main(){
int ram,shyaam,ajay;
printf(" enter the ages of ram,shyaam,ajay");
scanf("%d %d %d",&ram,&shyaam,&ajay);
if(ram<=shyaam && ram<=ajay){
    printf(" ram is the youngest");
}else if(shyaam<=ajay && shyaam<=ram){
    printf(" shyaam is the youngest");
}else{
    printf(" ajay is the youngest");
} 
    return 0;
}