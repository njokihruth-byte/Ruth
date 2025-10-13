//while loop
/*
Name:Ruth
Reg no:CT100/G/26210/25
Date:6th octover 2025
*/

# include<stdio.h>

int main(){
    int amount;
    int balance=1000;//start
    printf("Your current balance is %d\n");
    
    while(balance>0)//stop
    {
          printf("Enter the amount to withdraw\n");
          scanf("%d",amount);
          balance-=amount;//step,balance=balance-amount
          printf("New balance=|%d\n",balance);
    }  
    printf("Insufficient balance");
    
    return 0;
}     