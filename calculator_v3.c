#include <stdio.h>

int main(){

  float num1, num2, result;
  int option;

  printf("ENTER THE FIRST NUMBER: ");
  scanf("%f", &num1);

  printf("ENTER THE SECOND NUMBER: ");
  scanf("%f", &num2);

  printf("\nOPERATIONS AVAILABLE:\n");
  printf("ENTER:\n1-ADD\n2-SUBTRACT\n3-DIVIDE\n4-MULTIPLY\n");
  printf("Enter your option here: ");
  scanf("%d", &option);

  switch(option){
    case 1:
      result = num1 + num2;
      break;
    case 2:
      result = num1 - num2;
      break;
    case 3:
      result = num1 / num2;
      break;
    case 4:
      result = num1 * num2;
      break;
    default:
      printf("\nInvalid input!! Enter options 1-4");
  }

  printf("RESULT = %.1f\n", result);

  return 0;
}