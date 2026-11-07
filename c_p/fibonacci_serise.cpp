#include<stdio.h>
int main(){
    int n;
    printf("Enter the range for fibonacci serise:");
    scanf("%d",&n);
    long long  a=0,b=1;
    printf("The fibonacci serise is: %lld %lld ", a,b);
    for(int i=0;i<n-2;i++){
        long long int c=a+b;
        printf("%lld ",c);
        a=b;
        b=c;
    }
    return 0;
}