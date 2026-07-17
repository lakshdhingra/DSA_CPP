#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
}

int main () {
//An array is a collection of variables of the same data type stored in contiguous (continuous) memory locations.

//method 1 to make an array
    int arr[5] = {10,20,30,40,50};
//method 2 to make an array
    int arr2[]={10,20,30,40,50}; //here the Compiler counts.

/*  so our array has its address represented by the memory location of the first element in the array rest is stored in contiguous memory
    Each integer occupies 4 bytes.
    Memory might look like

    Address      Value
    1000  -----> 10
    1004  -----> 20
    1008  -----> 30
    1012  -----> 40
    1016  -----> 50
    Address of an array = Base Address + (Index × 4)
    Why does the compiler store them this way? its to prevent computer from searching the whole memory randomly.
*/

    printArray(arr,5); //this prints the above array


    return 0;
}