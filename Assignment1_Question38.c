#include<stdio.h>
int main(){
    int sum=0,n;
    printf("Enter the number of terms in the series you want:");
    scanf("%d",&n);
    for(int i=1;i<=n;i=i+2){
        sum+=i;
        printf("%d\t",sum);
    }
}