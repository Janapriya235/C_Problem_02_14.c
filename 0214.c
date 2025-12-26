#include<stdio.h>
int main(){
    int n,x0,x1,y;
    printf("Enter four digit number");
    scanf("%d",&n);
    x0 = n/100;
    x1 = n%100;
    y = (x0==x1);
    printf("%d",y);
}