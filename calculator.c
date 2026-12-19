#include <stdio.h>

int main(){

  int num1, num2, sum, diff, product, remainder;
  float qoutient;

  printf("ENTER THE FIRST NUMBER: ");
  scanf("%d", &num1);

  printf("ENTER THE SECOND NUMBER: ");
  scanf("%d", &num2);

  sum = num1 + num2;
  diff = num1 - num2;
  product = num1 * num2;
  remainder = num1 % num2;
  qoutient = (float)num1 / num2; //the float in brackets is called type casting. 

  printf("%d + %d = %d\n", num1, num2, sum);
  printf("%d - %d = %d\n", num1, num2, diff);
  printf("%d * %d = %d\n", num1, num2, product);
  printf("%d %% %d = %d\n", num1, num2, remainder);
  printf("%d / %d = %.1f\n", num1, num2, qoutient);

  return 0;
}