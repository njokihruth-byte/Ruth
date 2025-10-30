/*
Name:Ruth
Reg No:CT100/G/26210/25
Date:21st October 2025
*/

# include<stdio.h>

double convertToCelsius(double fahrenheit){
       return(fahrenheit-32.0)*5.0/9.0;
}

int main(){
    double f,C;
    printf("Enter temperature in fahrenheit:98.6");
    if(scanf("%lf", &f)!=1){
       printf("Invalid input.\n");
       return 1;
    }
    C=convertToCelsius(f);
    printf("Temperature in Celsius.%.1f°c\n",C);//one decimal place
    return 0;
    
}
   