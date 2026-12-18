#include <stdio.h>

int main(void){
  
//VARIABLES
 int rain, crop;

 printf("PLANTING ADVISOR - Group 00\n\n");

 //INPUT
 printf("Rainfall last week (mm, 0 to 300): ");
 scanf("%d", &rain);

 printf("\nCrop (1 maize, 2 beans, 3 coffee, 4 matooke): ");
 scanf("%d", &crop);

//CHECKING FOR RAINFALL
 if(rain >= 0 && rain <= 9){
  printf("\nToo dry: do not plant. Water young plants.\n");
 }
 else if(rain >= 10 && rain <= 24){
  printf("\nLight rain: plant only if you can water.\n");
 }
 else if(rain >= 25 && rain <= 60){
  printf("\nGood rain: plant now.\n");
 }
 else if(rain >= 61 && rain <= 300){
  printf("\nHeavy rain: wait, and clear the drainage.\n");
 }
 else{
  printf("\nInvalid!! Enter value between 0 to 300 .\n");
 }
 
//CHECKING FOR CROP
switch(crop){
  case 1:
  printf("Tip: weed the maize after 3 weeks\n");
  break;
  case 2:
  printf("Tip: beans must not stand in water.\n");
  break;
  case 3:
  printf("Tip: mulch around the coffee trees.\n");
  break;
  case 4:
  printf("Tip: remove extra matooke suckers.\n");
  break;
  default:
  printf("Invalid!! Please enter a number between 1 to 4\n");
}
 
 return 0;
}