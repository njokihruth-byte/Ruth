/*
Name:Ruth
Reg No:CT100/G/26210/25
Date:21 october 2025
*/

# include<stdio.h>

float CalculateElectricBill(int units){
     float bill;
     
     if(units<=100)
        bill=units*10;
     else if(units<=200) 
        bill=(100*10)+(units-100)*15;
     else
        bill=(100*10)+(100*15)+(units-200)*20;
        
     return bill;
}

int main(){
    int units;
    printf("Enter units consumed:250");
    scanf("%d", &units);
    
    printf("Total Electric Bill=ksh.%.2f\n",CalculateElectricBill(units));
    return 0;
}