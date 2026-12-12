#include <stdio.h> 

#define Rows 3
#define Columns 5

// void print_array(int printarray[Rows][Columns])
void print_array(int printarray[][Columns]);

void print_transposed(int printarray[Rows][Columns]);
void print_reverse(int printarray[Rows][Columns]);
void print_snake(int printarray[Rows][Columns]);


int main() {

int A[Rows][Columns];

for (int i=0;i<Rows;i++) 
    for (int j=0;j<Columns;j++)
        A[i][j]=5*(5-i)+j*(9-j);

printf("\nOriginal Array:\n\n");
print_array(A);
printf("\nTransposed Array:\n\n");
print_transposed(A);
printf("\nReversed Array:\n\n");
print_reverse(A);
printf("\nSnake Array:\n\n");
print_snake(A);

return 0;

} //main

// void print_array(int printarray[Rows][Columns]) { //Same as below
void print_array(int printarray[][Columns]) {    

for (int i=0;i<Rows;i++) {
    for (int j=0;j<Columns;j++)
        printf("%d\t",printarray[i][j]);
    printf("\n");
}//for

}// print_array


void print_transposed(int printarray[Rows][Columns]) {

for (int i=0;i<Columns;i++) {
    for (int j=0;j<Rows;j++)
        printf("%d\t",printarray[j][i]);
    printf("\n");
}//for 

}//print_transposed

void print_reverse(int printarray[Rows][Columns]) {

for (int i=0;i<Rows;i++) {
    for (int j=Columns-1;j>=0;j--)
        printf("%d\t",printarray[i][j]);
    printf("\n");
}//for

}//print_reverse

void print_snake(int printarray[Rows][Columns]) {

for (int i=0;i<Rows;i++) {
    if (i % 2 ) 
        for (int j=Columns-1;j>=0;j--)
            printf("%d\t",printarray[i][j]);
    else
        for (int j=0;j<Columns;j++)
            printf("%d\t",printarray[i][j]);
}//for

printf("\n");

}//print_snake              