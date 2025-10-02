// Variable & data type in C

/*
Name:Ruth
Reg no:CT100/G/26210/25
*/

# include <stdio.h>

int main (){
    //variable declaration 
    int age;
    double income;
    
    //prompt user to enter age
    printf("Enter your age: ");
    scanf("%d", &age);
    
    //prompt user to enter income
    printf("Enter your income(in sh): ");
    scanf("%lf", &income );
    
    //Display information 
    printf("congratulations you qualify for a loan\n");
    printf("unfortunately we are unable to offer you a loan at this time\n");
    return 0 ;  
}    