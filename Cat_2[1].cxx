#include <stdio.h>

int main()
{
  //Variable declaration <
  char  characterName[50];
   int characterID;
    int unitsConsumed;
    printf("            ELECTRICITY BILL SERVER\n\n");
      //prompting the user to enter his/her details 
    printf("Enter the Customers Name: ");
    fgets(characterName,sizeof(characterName),stdin);
    printf("Enter the customers ID:");
    scanf("%d",&characterID);
    printf("Enter the units consumed:");
    scanf("%d",&unitsConsumed);
    float unit;
    unit=unitsConsumed;
    float cost;
    double charge;
     //Classifying the units consumed with the rate to be charged 
    if(unit<200){
        cost=unit*1.20;
        
    }
    else if(unit>199 && unit<400){
        cost=unit*1.50;
    }
    else if(unit>399 && unit<600){
        cost=1.80*unit;
    }
    else{
        cost=2.00*unit;
    }
    
    float bill;
    
    if (cost>400){
      bill=1.15*cost;
    }
    else if(cost<100){
      bill=cost;
      printf("Your bill is less than Ksh.100");
      }
      else{
        bill=cost;
      }
      //Displaying the users details,charges and amount to be paid
    printf("\n\n___________________________________");
    printf("\nCustomers Name:       %s",characterName);
    printf("\nCustomersID:          %d",characterID);
    printf("\nUnits Consumed:        %d",unitsConsumed);
    printf("\n\nTotal Amount To Pay:   Ksh.%.2f",bill);
    printf("\n___________________________________");
    // Displaying the programmers details
    printf("\nProgrammers Details\n");
    printf("FOR MORE CONTACT ME👇:");
    printf("\n      WHATSAPP:0748 621 532");
    printf("\n      CALLS:0798 363 242");
    return 0;
}