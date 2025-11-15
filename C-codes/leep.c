#include<stdio.h>
int main(){
    int n, sum = 0,rem,on;
    printf("enter");
    scanf("%d",&n);
    on=n;
    while(n>0){
        rem=n%10;
        sum=(sum*10)+rem;
        n=n/10;
    }if(sum==on){
        printf("no is pelandrome");
    }else{
        printf("not pelandrome");
    }

}