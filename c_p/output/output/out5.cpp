#include<stdio.h>
int main(){
    static int i;
    for(++i;++i;++i){
        printf("%d\t",i);
        if(i==4)break;
    }
    return 0;
}