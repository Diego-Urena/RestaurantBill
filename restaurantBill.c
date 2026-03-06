#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
    return (*base * (*percentage/100.0f));
}

int main() {
    srand(time(NULL));  //changing seed of rand
    float mealprices[] = { 9.95, 4.55, 13.25, 22.35}; // should meals have names in the code?
    
    int index = (rand() % (5));

    return 0;
}