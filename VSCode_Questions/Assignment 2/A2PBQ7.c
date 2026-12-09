#include<stdio.h>
int Solver(int a){
    int x=a,y;
    if(x<0){
        y=x*x+2*x+1;
    }
    if(0<=x && x<10){
        y=3*x+2;
    }
    if(x>=10){
        y=5*x-7;
    }
    return y;
}
int main(){
    int a;
    printf("Enter value of x=\n");
    scanf("%d", &a);
    printf("%d", Solver(a));
    return 0;
}