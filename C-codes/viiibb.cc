#include<stdio.h>
int main(){
int a,b,c;
printf("enter the sides");
scanf("%d%d%d",&a,&b,&c);
  if(a+b+c==180){
    if(a!=b&&b!=c&&c!=a){
        printf("scalen triangle");}

    else{
        printf("not scalen");
    }} else {
        printf("not possible");
    }
  


}