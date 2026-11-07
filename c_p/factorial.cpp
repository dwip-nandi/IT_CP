#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    long long int f=1;
    for(int i=1;i<=n;i++){
        f*=i;
    }
    printf("Result: %lld",f);
}