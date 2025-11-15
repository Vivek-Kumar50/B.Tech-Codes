
#include<stdio.h>
int main (){
    int n,sum=0,rem,on;
    
    printf("enter");
    scanf("%d",&n);
    on=n;
    while(n>0){
        rem=n%10;
        sum=sum+(rem*rem*rem*rem);
        n=n/10;
    }
    if(sum==on){
        printf("number is armstrong");
    }else {
        printf("not armstrong");
    }
}