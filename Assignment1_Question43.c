#include<stdio.h>
int main(){
    float commission=0;
    float sales;
    printf("Enter the sales amount:");
    scanf("%f",&sales);
    if(sales<=500){
        commission=0.05*sales;
        

    }
    else if(sales>500&&sales<=2000){
        commission=35+(0.1*sales);
        
    }
    else if(sales>2000&&sales<=5000){
        commission=185+(0.12*sales);
        
    }
    else{
    commission=0.125*sales;
    
    }
    printf("Commission is %f",commission);
    

}