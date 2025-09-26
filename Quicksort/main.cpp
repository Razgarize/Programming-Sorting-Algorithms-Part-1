#include <iostream>
#include <vector>
#include <cstdlib>
#include "quicksort.h"

int main(){
    std::vector<int> vector(200);
    RandomGen(vector); //TODO: Disable after finishing project
    PrintVector(vector); //TODO: Disable after finishing project
    quicksort(vector);
    verify(vector);
    std::cout << "After Sorting: " << std::endl;
    PrintVector(vector); //TODO: Disable after finishing project

}