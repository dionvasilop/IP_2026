#include <stdio.h>
#include <stdlib.h>

void print_array(int Rows, int Columns, char **printarray);
void print_mines(int Rows, int Columns, char **printarray);

int main() {

int Rows, Columns;
char **matrix;
    
    //Get initial values of the array

    scanf("%d", &Rows);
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
            scanf(" %c", &matrix[i][j]); 
        }
    }

    printf("\nOriginal Array\n");
    print_array(Rows, Columns, matrix);

    printf("\nArray with mines number\n");
    print_mines(Rows, Columns, matrix);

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

void print_mines(int Rows, int Columns, char **printarray) {
int mines=0;

for (int i=0;i<Rows;i++) {
    for (int j=0;j<Columns;j++)
        if (printarray[i][j]=='*')
            printf("%c\t",printarray[i][j]);
        else {
            mines=0;
            if (i-1>=0 && j-1>=0 && printarray[i-1][j-1]=='*') //A
                mines++;
            if (i-1>=0 && printarray[i-1][j]=='*')             //B
                mines++;
            if (i-1>=0 && j+1<Columns && printarray[i-1][j+1]=='*') //C
                mines++;
            if (j-1>=0 && printarray[i][j-1]=='*')  //D
                mines++;            
            if (j+1<Columns && printarray[i][j+1]=='*') //E
                mines++;   
            if (i+1<Rows && j-1>=0 && printarray[i+1][j-1]=='*') //F
                mines++;
            if (i+1<Rows && printarray[i+1][j]=='*') //G
                mines++;
            if (i+1<Rows && j+1<Columns && printarray[i+1][j+1]=='*') //H
                mines++;
            printf("%d\t",mines);
        }
    printf("\n");
}
}