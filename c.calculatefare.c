/*
Name:Ruth
Reg No:CT100/G/26210/25
Date:21st October 2025
*/

# include<stdio.h>

float CalculateFare(float distance){
      return distance*50;
}

int main(){
    float distance;
    printf("Enter distance traveled(in km):10");
    scanf("%f", &distance);
    
    printf("Total Fare=ksh.%.2f\n",CalculateFare(distance));
    return 0;
}