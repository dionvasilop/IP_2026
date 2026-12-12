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

void print_array(int arraysize, int printarray[]);

float average_array(int n, int *array);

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
    scanf("%d", &array[i]);
    i++;
}

print_array(arraysize, array);
printf("\nThe average of the numbers in file is: %.2f\n", average_array(arraysize, array));

free(array);

return 0;

}

void print_array(int arraysize, int printarray[]) {

printf("\nThe contents of the array are: \n");
for (int i=0;i<arraysize;i++) 
    printf("%d\t",printarray[i]);
printf("\n");

} //print_array

float average_array(int n, int *array) {

int sum_of_elements=0;

for (int i=0;i<n;i++) 
    // sum_of_elements+=array[i]; //Option 1
    sum_of_elements+=*(array+i); //Option 2

return (float)sum_of_elements/n;

}//average_array

