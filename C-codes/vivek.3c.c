
#include<stdio.h>
int main(){
  int a,b,c;
  printf("enter");
  scanf("%d%d",&a,&b);
  c=a;
  b=c;
  a=b;
  printf("%d%d",a,b);
}