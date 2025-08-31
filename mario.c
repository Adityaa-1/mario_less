#include <stdio.h>

int main() {

  int height=0;

  // Getting a valid height
  while (height<=0){
    printf("Enter height here:");
    scanf("%d", &height);

    if (height<=0){
        printf("Please enter a valid height\n");
    }
    
  }

  // Pyramid
for (int row = 1; row <= height; row++){
    
    for (int space = 1; space <= height-row; space++)
    {
        printf(" ");
    }

    for (int hash = 1; hash <= row; hash++)
    {
        printf("#");
    }
    
    printf("\n");
}

  
    return 0;

}