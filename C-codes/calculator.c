#include<stdio.h>
int main (){
    int n,on,sum=0,rem;
printf("enter");
scanf("%d",&n);

on=n;
while(n>0){

    rem=n%10;
    sum=(sum*10)+(rem*rem*rem);

    n=n/10;


}if(sum==on){
    printf("number armstrong");
}else{
    printf("not armstrong");
}
}