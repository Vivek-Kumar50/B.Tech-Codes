#include<stdio.h>
int main (){
    int marks;
    printf("enetr marks");
    scanf("%d",&marks);

    if(marks>=30 && marks<=50){
        printf("grade c \n");
    } else if (marks>=50 && marks<=90){
        printf("grade b \n");

        
    }else if(marks>=90 && marks<=100){
        printf("garde a \n");

        
    } else{
        printf("fail");
    }
}