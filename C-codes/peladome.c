#include<stdio.h>
int main (){
    int num,reversed = 0,reminder,original;
    printf("enetr number");
    scanf("%d",&num);

    original=num;
    while (num != 0){
        reminder = num%10;
        reversed = reversed * 10+reminder;
        num = num /10;
    }  
    if(original == reversed)
    printf("it is palindrome number \n");
    else 
    printf("it is not pelindrome number \n");

    return 0;
} 