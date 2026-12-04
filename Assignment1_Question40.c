#include<stdio.h>
int main(){
    int n,sum=0;
    while(n>=0){
        printf("Enter the number:");
        scanf("%d",&n);
        if(n>=0)
        sum+=n;
        else
        break;
        }
    printf("%d is the sum",sum);
}