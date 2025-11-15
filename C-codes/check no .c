#include<stdio.h>
int main(){
    int number;
    printf("enter number");

    scanf("%d",&number);

    if(number>=1){
        printf("number is positve \n ");
    }
    else if(number<1 && number>-1){
    printf("zeero");
    }
    else{
        printf( "negative");
    }
}