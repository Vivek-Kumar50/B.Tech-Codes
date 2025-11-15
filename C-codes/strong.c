#include<stdio.h>
int main(){
    int n,on,rem,sum=0,f=1,i;
    printf("enter");
    scanf("%d",&n);
    on=n;
    while(n>0){
        rem=n%10;
        for(i=1;i<=rem;i++){
            f=f*i;
        }
        sum=sum+f;
        n=n/10;
    }if(sum==on){
        printf("number is  strong");

    }else {
        printf("number is not strong");
    }
}