#include<stdio.h>
int main(){
    int n,count=0;
    printf("Enter the number to check:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(n%i==0)
        count++;

    }
    if(count==2)
    printf("It is the prime number");
    else
    printf("It is a composite number");
}