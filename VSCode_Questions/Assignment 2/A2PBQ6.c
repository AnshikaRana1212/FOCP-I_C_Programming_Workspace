#include<stdio.h>
    int SecondConverter(int totalsec){
        int hrs, min, sec, Result;
        hrs=totalsec/3600;
        totalsec=totalsec%3600;
        min=totalsec/60;
        totalsec=totalsec%60;
        sec=totalsec;
        printf("%d hr %d min %d sec", hrs, min, sec);
    }
    int main() {
    int totalsec;
    printf("Enter seconds=\n");
    scanf("%d", &totalsec);
    SecondConverter(totalsec);
    return 0;
}
