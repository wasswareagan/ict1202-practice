#include <stdio.h>

int main(){

  int marks;
  printf("ENTER YOUR MARKS: ");
  scanf("%d", &marks);

  if(marks >= 50 && marks <= 100){
    printf("You have passed!\n");
    printf("Congratulations!\n");
  }
  else if(marks >= 0 && marks <= 49){
    printf("You have failed!\n");
    printf("Sorry, You have to retake\n");
  }
  else{
    printf("Invalid input!!\nMarks should be between 0 and 100\n");
  }

  return 0;
}