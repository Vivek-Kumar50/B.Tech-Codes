#include<stdio.h>
int main (){
   float g,n,t,hr,da,pf,b;
    printf("enter");
    scanf("%f",&b);
t=0.08*b;
hr=0.05*b;
da=0.02*b;
pf=0.125*b;
g=t+hr+da+b;
n=g-pf;
printf("%f %f",g,n);




}