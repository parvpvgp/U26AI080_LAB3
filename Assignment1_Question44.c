#include<stdio.h>
int main(){
    float charge=0;
    float units;
    printf("Enter the total unit:");
    scanf("%f",&units);
    if(units<=200){
        charge=0.5*units;
        

    }
    else if(units>200&&units<=400){
        charge=100+(0.65*units);
        
    }
    else if(units>400&&units<=600){
        charge=230+(0.80*units);
        
    }
    else{
    charge=425+(125*units);
    
    }
    printf("Charge is %f",charge);
    

}