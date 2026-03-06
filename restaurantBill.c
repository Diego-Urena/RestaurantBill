#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define PRINT(lead, amount) printf("%s:, %.2f\n", (lead), (amount));

/*
    OUTLINE
    Create 4 meals: float arr[], no need for meal name just meal cost
    Take two command line arguments: tax, and tip (float percentages)
    Display:
    meal cost   <- random from arr
    tax amount  <- calculated
    tip amount  <- calculated
*/

int main(int argc, char *argv[]) {
    if (argc != 3) {    //only want program name, arg 1, arg 2
        printf("Please enter two parameters!");
        return 1;
    }
    
    //parsing percentages
    float taxAmount = strtof(argv[1], NULL); //arg[1] = tax
    taxAmount = taxAmount/100;
    float tipAmount = strtof(argv[2], NULL); //arg[2] = tip
    tipAmount = tipAmount/100;

    float mealprices[] = { 9.95, 4.55, 13.25, 22.35 }; // should meals have names in the code?

    srand(time(NULL));                      //rand setup
    int index = (rand() % (4)); 
    
    float mealcost = mealprices[index];     //setting all values
    taxAmount = mealcost * taxAmount;
    tipAmount = mealcost * tipAmount;

    PRINT("Meal Cost:", mealcost)           //printing all values
    PRINT("Tax Amount:", taxAmount)
    fprintf(stderr, "Tip Amount: %.2f", tipAmount);

    return 0;
}