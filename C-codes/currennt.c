#include<stdio.h>
int main (){
    int paise,rupee,r;
    printf("enter");
    scanf("%d",&paise);
    rupee=paise/100;
  r= paise%100;
  printf("%d.%d",rupee,r);



}