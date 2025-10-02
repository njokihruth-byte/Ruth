// Variable and data types in C
/*
Name:Ruth
Reg no:CT100/G/26210/25
*/

# include <stdio.h> //define PI is 3.13159

int main(){
    //variable declaration 
    double radius;
    double height;
    double volume;
    double area;
     
    //prompt the user for input
    printf ("Enter the radius of the cylinder : ");
    scanf ("%f", &radius);
    
    printf ("Enter the height of the cylinder: ");
    scanf("%f",&height );
    
    //calculate volume and surface area
    volume ='PI'* radius * radius * height;
    area = 2 * 'PI'* radius * radius *(radius + height);
    
    //Display results
    printf("volume of the cylinder=% .2f\n", volume);
    printf ("surface area of the cylinder=% .2f\n area");
    return 0 ;
}    