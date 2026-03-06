#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define FPRINT(floatv) printf("%f\n", (floatv));
#define PRINT(lead, amount) printf("%s:, %f\n", (lead), (amount));

/*
    OUTLINE
    Create 4 meals: float arr[], no need for meal name just meal cost
    Take two command line arguments: tax, and tip (float percentages)
    Display:
    meal cost   <- random from arr
    tax amount  <- calculated
    tip amount  <- calculated
*/

float takePercentage(const float * base, const float * percentage) {
    float decimalPercentage = *percentage/100.0f;
    return (*base * (decimalPercentage));
}

int main(int argc, char *argv[]) {
    if (argc != 3) {    //only want program name, float 1, float 2
        printf("Please put two parameters!");
        return 1;
    }
    

    //parsing percentage
    float taxPercentage = strtof(argv[1], NULL);
    float tipPercentage = strtof(argv[2], NULL);

    float mealprices[] = { 9.95, 4.55, 13.25, 22.35}; // should meals have names in the code?
    

    srand(time(NULL));  //changing seed of rand
    int index = (rand() % (5));
    
    float mealcost = mealprices[index];
    float taxAmount = takePercentage(&mealcost, &taxPercentage);
    float tipAmount = takePercentage(&mealcost, &tipPercentage);

    return 0;
}