#include<stdio.h>

#include<stdio.h>
int main (){
    int n;
    printf("enter the size of a array");
    scanf("%d",&n);

    int arr[n];
    int product =1;
    for(int i=1;i<=n-1;i++){
        scanf("%d",&arr[i]);
        product=product*arr[i];
    }
printf("%d",product);

}