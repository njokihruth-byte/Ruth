/*
Name:Ruth
Reg no:CT100/G/26210/25
Date:30 sep 2025
*/

# include<stdio.h>

int main (){
    int choice;
    
    //Display menu
    printf("select data bundle\n");
    printf("1.100MB -KES 50\n");
    printf("2.500MB -KES 200\n");
    printf("3.1GB -KES 350\n");
    
    //prompt user for choice
    printf("Enter your choice(1-4): ");
    scanf("%d", &choice);
    
    //use switch statement 
    switch(choice){
    
        case 1:
           printf("You selected 100MB at KES50.\n");
           break;
        case 2:
           printf("You selected 500MB at KES200.\n");
           break;
        case 3:
           printf("You selected 1GB at KES350.\n");
           break;
        default:
           printf("Invalid choice.Please select between 1 and 4.\n");
    ("please select between 1 and4.\n");
        }  
        
    return 0;
}        