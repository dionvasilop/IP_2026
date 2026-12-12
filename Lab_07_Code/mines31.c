#include <stdio.h>
#include <stdlib.h>

void print_array(int Rows, int Columns, char **printarray);


int main() {

int Rows, Columns;
char **matrix;
    
    //Get initial values of the array

    printf("Give the number of Rows of the array:\n");
    scanf("%d", &Rows);
    printf("Give the number of Columns of the array:\n");
    scanf("%d", &Columns);
    
    //Allocate memory space for char pointer

    matrix = malloc(Rows * sizeof(char *));  //Reserve memory space for char pointers
    if (matrix == NULL) {
        printf("Error! Memory not allocated.");
        return 1;
    }

    for (int i = 0; i < Rows; i++) {
        *(matrix+i) = malloc(Columns * sizeof(char));   //Reserve memory space for chars
        if (*(matrix+i) == NULL) {
            printf("Error! Memory not allocated.");
            return 1;
        }
    }

    for (int i = 0; i < Rows; i++) {
        for (int j = 0; j < Columns; j++) {
            printf("Enter an char value for cell array[%d][%d] :",i,j);
            scanf(" %c", &matrix[i][j]); 
        }
    }

    print_array(Rows, Columns, matrix);

    //Free allocated memory 

    //Free rows (with data). Each row is a "pointer" array
    for (int i = 0; i < Rows; i++) 
        free(*(matrix+i));

    //Free "Columns", the array of pointers (each pointer, points to a "pointer" array)
    free(matrix);                  

    return 0;
}

void print_array(int Rows, int Columns, char **printarray) {

for (int i=0;i<Rows;i++) {
    for (int j=0;j<Columns;j++)
        printf("%c\t",printarray[i][j]);
    printf("\n");
}
}