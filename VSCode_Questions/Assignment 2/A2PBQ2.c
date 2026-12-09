#include<stdio.h>
int countMultiples(int n, int k){
    int i=1, count=0;
    for(i=1; i<=n; i++){
        if(i%k==0){
            count++;
        }
    }
    return count;
}
int main(){
    int n,k;
    printf("Enter n,k=\n");
    scanf("%d %d", &n, &k);
    printf("%d", countMultiples(n,k));
    return 0;
}