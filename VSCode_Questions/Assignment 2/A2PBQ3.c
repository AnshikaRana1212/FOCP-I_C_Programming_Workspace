#include<stdio.h>
int Area(int l, int b){
    return l*b;
}
int main(){
    int l,b;
    printf("Enter l,b=\n");
    scanf("%d %d", &l, &b);
    printf("Area=%d", Area(l,b));
    return 0;
}