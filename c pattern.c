#include <stdio.h>

int main() {
    int i, j;
    int rows = 7; 
    int cols = 7; 

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            
            if (i == 0 || i == rows - 1) {
              
                if (j > 0)
                    printf("*");
                else
                    printf(" ");
            } 
            else if (j == 0) {
                
                printf("*");
            } 
            else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
