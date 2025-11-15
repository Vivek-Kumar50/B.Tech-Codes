#include<stdio.h>
int main (){
    int n,sum=0,o,rem;

    printf("enter");
    scanf("%d",&n);
    o=n;

    while(n>0){
        rem=n%10;
        sum=(sum*10)+rem;
        n=n/10;
    }
    if(sum==o){
        printf("number is pelandrome ");
    }else {
        printf("not peladrone");
    }
}