/*
Example of arrays, using pointers.
Set initial size dynamically, 
Reserve memory for array elements, 
Fill array with values, 
Print array, 
Free memory
*/
#include <stdio.h>
#include <stdlib.h> //For memory functions

void print_array(int arraysize, int printarray[]);   //Option 1
// void print_array(int arraysize, int *printarray);       //Option 2

int main() {

int arraysize;  //Array size
int *array;     //Pointer to array of integers
int i;

//Get array size from user
printf("Enter the size of the array :");
scanf("%d", &arraysize);
array=malloc(arraysize*sizeof(int));
if (array==NULL){   //NOT enough memory available. Exit code
    printf("\nMemory allocation FAILED\n");
    return 1;
}//if 
    

//Fill the array with values
i=0;
while (i<arraysize) {
    printf("Enter an integer value for array cell[%d] :",i);
    scanf("%d", &array[i]);
    i++;
}

print_array(arraysize, array);

free(array);

return 0;

}

//Option 1

void print_array(int arraysize, int printarray[]) {

printf("\nThe contents of the array are: \n");
for (int i=0;i<arraysize;i++) 
    printf("%d\t",printarray[i]);
printf("\n");

} //print_array

//Option 2a

// void print_array(int arraysize, int *printarray) {

// printf("\nThe contents of the array are: \n");
// for (int i=0;i<arraysize;i++) 
//     printf("%d\t",printarray[i]);
// printf("\n");

// } //print_array

//Option 2b

// void print_array(int arraysize, int *printarray) {

// printf("\nThe contents of the array are: \n");
// for (int i=0;i<arraysize;i++) 
//     printf("%d\t",*(printarray+i));
// printf("\n");

// } //print_array