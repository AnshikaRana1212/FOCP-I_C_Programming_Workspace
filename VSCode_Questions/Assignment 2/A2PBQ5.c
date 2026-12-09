#include<stdio.h>
int GCD(int a, int b){
    int temp;
    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;
        }
        return a;
}
int main(){
    int a,b;
    printf("Enter a and b=\n");
    scanf(" %d %d", &a,&b);
    printf("GCD=%d",GCD(a,b));
    return 0;
}