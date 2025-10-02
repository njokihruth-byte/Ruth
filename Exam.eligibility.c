/*
Name:Ruth
Reg no:CT100/G/26210/25
Date:30sep 2025
*/

# include<stdio.h>

int main(){
    float attendance,average;
    
    // input student details 
    printf("Enter attendance percentage: ");
    scanf("%f", &attendance);
    
    printf("Enter average marks: ");
    scanf("%f", &average);
    
    //check eligibility 
    if(attendance >=75 &&average>=40){
       printf("Eligible for final exams\n");
    } else {
       printf("Not eligible\n");
    }  
    
    return 0;
}     