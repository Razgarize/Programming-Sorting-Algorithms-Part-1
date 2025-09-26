#include <iostream>
#include <vector>
#include <cstdlib>
#include "mergesort.h"
#include "quicksort.h"
#include "selectionSortA.h"
#include "selectionSortB.h"
#include "helper.h"

int main(){
    
    //PART 1: Generate a random vector of 100 integers.
    std::vector<int> vector(100);
    RandomGen(vector); 
    //verify(vector, "RANDOM"); //TODO: DELETE THIS LINE AFTER ITS DONE.

    //PART 2: Sort the vector using selectionSortA.
    selectionSortA(vector); 
    verify(vector, "selectionSortA"); //TODO: DELETE THIS LINE AFTER ITS DONE.

    //PART 3: Print the sorted vector. (Print it with spaces between the numbers and a newline at the end so it fills a couple of lines rather than 100!).
    PrintVector(vector); 
    
    //PART 4: Regenerate the vector.
    vector.clear(); //Delete all the elements in the Array.
    vector.resize(100); // Resize back to 100 elements
    RandomGen(vector);  

    //PART 5: Sort the vector using selectionSortB.
    selectionSortB(vector);
    verify(vector, "selectionSortB"); //TODO: DELETE THIS LINE AFTER ITS DONE.

    //PART 6: Print the sorted vector.
    PrintVector(vector);

    //PART 7: Regenerate the vector.
    vector.clear(); //Delete all the elements in the Array.
    vector.resize(100); // Resize back to 100 elements
    RandomGen(vector);

    //PART 8: Sort the vector using mergesort.
    mergesort(vector);
    verify(vector, "mergesort"); //TODO: DELETE THIS LINE AFTER ITS DONE.

    //PART 9: print the vector.
    PrintVector(vector);

    //PART 10: Regenerate the vector.
    vector.clear(); //Delete all the elements in the Array.
    vector.resize(100); // Resize back to 100 elements
    RandomGen(vector);

    //PART 11: sort the vector using quicksort.
    quicksort(vector);
    verify(vector, "quicksort"); //TODO: DELETE THIS LINE AFTER ITS DONE.

    //PART 12: print the vector.
    PrintVector(vector);
}