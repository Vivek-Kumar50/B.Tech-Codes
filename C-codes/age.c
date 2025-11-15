#include<stdio.h>
int main (){
    int age;
    printf("enter age ");
    scanf("%d",&age);

    if(age>=18){
        printf("theyy can vote \n");
    }
    else {
        printf(" not  eligible \n");
    }

}