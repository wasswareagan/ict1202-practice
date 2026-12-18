#include <stdio.h>

//CONSTANTS
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200

int main(){

  int rolex = 0, egg = 0, takeaway = 0;

  //INPUTS
  printf("Number of rolex: ");
  scanf("%d", &rolex);

  printf("Number of eggs: ");
  scanf("%d", &egg);

  printf("Number of takeaway(1 for yes, 0 for no): ");
  scanf("%d", &takeaway);

  //CALCULATIONS
  int rolex_cost = rolex * ROLEX_PRICE;
  int egg_cost = egg * EGG_PRICE;
  int packing = takeaway * PACKING_PRICE;
  int total = rolex_cost + egg_cost + packing;

  //OUTPUT
  printf("\n MAAMA SARAH'S ROLEX \n");
  printf("=======================\n");
  printf("Rolex x %d: \t %d\n", rolex, rolex_cost);
  printf("Eggs x %d: \t %d\n", egg, egg_cost);
  printf("Packing x %d: \t %d\n", takeaway, packing);
  printf("TOTAL: \t %d\n", total);
  printf("\nThankyou!\n");

  return 0;
}