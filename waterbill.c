/*
Name:Ruth
Reg no:CT100/G/26210/25
Date:30sep 2025
*/

# include<stdio.h>

int main (){
    int units;
    float bill;
    
    //prompt user input
    printf("Enter water units consumed: ");
    scanf("%d", &units);
    
    //calculate bill using if-else-if
    if(units<=30){
       bill=units*20;
    }  
    else if(units<=60){
       bill=(30*20)+((units-30)*25);
    }  
    else{
       bill=(30*20)+(30*25)+((units-60)*30);
    } 
    
    //Display results with 2decimal places 
    printf("Total waterbill:%.2f KES\n",bill);
    
    return 0;
}     
     